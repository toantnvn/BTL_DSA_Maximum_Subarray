#include "algorithms.h"
#include <climits>

using namespace std;

Res prefixSum(const vector<int>& a) {
    int n = a.size();

    Res result = { LLONG_MIN, 0, 0 };

    for (int j = 0; j < n; j++) {
        long long sum = 0;

        for (int k = j; k < n; k++) {
            sum += a[k];

            if (sum > result.best) {
                result = { sum, j, k };
            }
        }
    }

    return result;
}
