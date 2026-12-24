static void report_top(const Candidate *words, int count, int exact) {
    if (!std::getenv("GEMWHU_REPORT_TOP")) return;
    std::fprintf(stderr, "TOP %d %d", n, exact);
    for (int i=0; i<count; ++i) {
        uint32_t bits;
        std::memcpy(&bits, &words[i].score, sizeof(bits));
        std::fprintf(stderr, " %d:%08x", words[i].id, unsigned(bits));
    }
    std::fputc('\n', stderr);
}

