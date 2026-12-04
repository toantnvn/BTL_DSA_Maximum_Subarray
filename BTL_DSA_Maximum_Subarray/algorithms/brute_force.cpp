#include "algorithms.h"
#include <climits>

using namespace std;

Res bruteForce(const vector<int>& a) {
    int n = a.size();

    Res result = { LLONG_MIN, 0, 0 };

    for (int j = 0; j < n; j++) {
        for (int k = j; k < n; k++) {
            long long s = 0;

            for (int i = j; i <= k; i++) {
                s += a[i];
            }

            if (s > result.best) {
                result = { s, j, k };
            }
        }
    }

    return result;
}
