#include "algorithms.h"
#include <climits>

using namespace std;

Res kadane(const vector<int>& a) {
    int n = a.size();
    long long cur = a[0], best = a[0];
    int start = 0, bj = 0, bk = 0;

    for (int i = 1; i < n; i++) {
        if (cur < 0) {
            cur = a[i];
            start = i;
        }
        else {
            cur += a[i];
        }
        if (cur > best) {
            best = cur;
            bj = start;
            bk = i;
        }
    }
    
    return { best, bj, bk };
}
