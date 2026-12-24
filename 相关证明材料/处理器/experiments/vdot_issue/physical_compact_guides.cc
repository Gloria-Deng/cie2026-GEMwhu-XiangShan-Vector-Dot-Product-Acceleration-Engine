#include <algorithm>
#include <charconv>
#include <cstdint>
#include <fstream>
#include <iostream>
#include <string>
#include <string_view>
#include <tuple>
#include <vector>

struct Guide {
    int layer;
    int xlo;
    int xhi;
    int ylo;
    int yhi;
};

int read_integer(const char*& cursor, const char* end) {
    while (cursor != end && *cursor == ' ') {
        ++cursor;
    }
    int value = 0;
    const auto parsed = std::from_chars(cursor, end, value);
    cursor = parsed.ptr;
    return value;
}

void merge_along_y(std::vector<Guide>& guides) {
    std::sort(guides.begin(), guides.end(), [](const Guide& a, const Guide& b) {
        return std::tie(a.layer, a.xlo, a.xhi, a.ylo, a.yhi)
            < std::tie(b.layer, b.xlo, b.xhi, b.ylo, b.yhi);
    });
    std::size_t kept = 0;
    for (const auto guide : guides) {
        
        if (guide.layer >= 2 && kept > 0) {
            auto& previous = guides[kept - 1];
            if (previous.layer == guide.layer && previous.xlo == guide.xlo
                && previous.xhi == guide.xhi && guide.ylo <= previous.yhi) {
                previous.yhi = std::max(previous.yhi, guide.yhi);
                continue;
            }
        }
        guides[kept++] = guide;
    }
    guides.resize(kept);
}

int main(int argc, char** argv) {
    if (argc != 3) {
        std::cerr << "Usage: compact-guides input.guide output.guide\n";
        return 1;
    }
    std::ifstream input(argv[1]);
    std::ofstream output(argv[2]);
    if (!input || !output) {
        std::cerr << "Could not open a route guide file\n";
        return 1;
    }

    std::uint64_t original = 0;
    std::uint64_t compact = 0;
    std::uint64_t nets = 0;
    std::vector<Guide> guides;
    std::string line;
    std::string name;
    bool in_body = false;
    while (std::getline(input, line)) {
        if (line == "(") {
            in_body = true;
        } else if (line == ")") {
            original += guides.size();
            merge_along_y(guides);
            for (auto& guide : guides) {
                std::swap(guide.xlo, guide.ylo);
                std::swap(guide.xhi, guide.yhi);
            }
            merge_along_y(guides);
            compact += guides.size();
            output << name << "\n(\n";
            for (const auto& guide : guides) {
                output << guide.ylo << ' ' << guide.xlo << ' ' << guide.yhi << ' '
                    << guide.xhi << " metal" << guide.layer << '\n';
            }
            output << ")\n";
            guides.clear();
            ++nets;
            in_body = false;
        } else if (in_body) {
            const char* cursor = line.c_str();
            const char* end = cursor + line.size();
            const int xlo = read_integer(cursor, end);
            const int ylo = read_integer(cursor, end);
            const int xhi = read_integer(cursor, end);
            const int yhi = read_integer(cursor, end);
            while (cursor != end && *cursor == ' ') {
                ++cursor;
            }
            int layer = 0;
            if (end - cursor < 6 || std::string_view(cursor, 5) != "metal"
                || std::from_chars(cursor + 5, end, layer).ec != std::errc()) {
                std::cerr << "Could not read a routing layer for " << name << '\n';
                return 1;
            }
            guides.push_back({layer, xlo, xhi, ylo, yhi});
        } else {
            name = line;
        }
    }
    output.close();
    std::cout << "nets " << nets << "\noriginal " << original << "\ncompact " << compact << '\n';
    return in_body || input.bad() || !output ? 1 : 0;
}
