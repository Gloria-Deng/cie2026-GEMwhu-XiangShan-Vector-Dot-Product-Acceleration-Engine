/* Sorted records share one array with two counts. The most recent pair has priority. */
extern const unsigned short history_table18[];

static int propose_history18(unsigned older, unsigned previous, unsigned current) {
    unsigned pairs = history_table18[0], triples = history_table18[1];
    const unsigned short *p = history_table18 + 2;
    unsigned lo = 0, hi = pairs;
    while (lo < hi) {
        unsigned mid = (lo+hi)/2;
        const unsigned short *row = p+3*mid;
        if (row[0]==previous && row[1]==current) return row[2];
        if (row[0]<previous || (row[0]==previous && row[1]<current)) lo=mid+1;
        else hi=mid;
    }
    p += 3*pairs;
    lo = 0;
    hi = triples;
    unsigned long key = ((unsigned long)older<<32) | (previous<<16) | current;
    while (lo < hi) {
        unsigned mid = (lo+hi)/2;
        const unsigned short *row = p+4*mid;
        unsigned long candidate = ((unsigned long)row[0]<<32) | ((unsigned)row[1]<<16) | row[2];
        if (candidate==key) return row[3];
        if (candidate<key) lo=mid+1;
        else hi=mid;
    }
    return -1;
}
