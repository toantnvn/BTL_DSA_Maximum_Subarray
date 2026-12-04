#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include <vector>

struct Res {
    long long best;
    int j;
    int k;
};

Res bruteForce(const std::vector<int>& a);

Res prefixSum(const std::vector<int>& a);

Res divideConquer(const std::vector<int>& a, int left, int right);

Res kadane(const std::vector<int>& a);

#endif
