#include "algorithms.h"
#include <climits>

using namespace std;

Res divideConquer(const vector<int>& a, int left, int right) {
    if (left == right) {
        return { a[left], left, left };
    }

    int mid = left + (right - left) / 2;

    Res L = divideConquer(a, left, mid);
    Res R = divideConquer(a, mid + 1, right);

    long long s = 0;
    long long ls = LLONG_MIN;
    int lj = mid;
    for (int i = mid; i >= left; i--) {
        s += a[i];
        if (s > ls) {
            ls = s;
            lj = i;
        }
    }

    s = 0; 
    long long rs = LLONG_MIN;
    int rk = mid + 1;
    for (int i = mid + 1; i <= right; i++) {
        s += a[i];
        if (s > rs) {
            rs = s;
            rk = i;
        }
    }

    Res C = { ls + rs, lj, rk };

    Res kq = L;
    if (R.best > kq.best) kq = R;
    if (C.best > kq.best) kq = C;
    return kq;
}
