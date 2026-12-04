#include "../algorithms/algorithms.h"

#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Tinh tong cua day con duoc tra ve
long long calculateSum(const vector<int>& a, int j, int k) {
    long long sum = 0;

    for (int i = j; i <= k; i++) {
        sum += a[i];
    }

    return sum;
}

// Kiem tra ket qua cua mot thuat toan
bool isValidResult(const vector<int>& a, const Res& result) {
    int n = a.size();

    if (result.j < 0 || result.k >= n || result.j > result.k) {
        return false;
    }

    return calculateSum(a, result.j, result.k) == result.best;
}

// In ket qua
void printResult(const string& name, const Res& result) {
    cout << name
        << ": Sum = " << result.best
        << ", Start = " << result.j
        << ", End = " << result.k << '\n';
}

// Kiem tra mot bo du lieu
bool testCase(const vector<int>& a, const string& testName) {
    cout << "\n========== " << testName << " ==========\n";

    Res r1 = bruteForce(a);
    Res r2 = prefixSum(a);
    Res r3 = divideConquer(a, 0, (int)a.size() - 1);
    Res r4 = kadane(a);

    printResult("Brute Force", r1);
    printResult("Prefix Sum", r2);
    printResult("Divide and Conquer", r3);
    printResult("Kadane", r4);

    bool passed =
        isValidResult(a, r1) &&
        isValidResult(a, r2) &&
        isValidResult(a, r3) &&
        isValidResult(a, r4) &&
        r1.best == r2.best &&
        r1.best == r3.best &&
        r1.best == r4.best;

    cout << "Status: " << (passed ? "PASS" : "FAIL") << '\n';

    return passed;
}

int main() {
    vector<vector<int>> testCases = {
        {2, -3, 4},
        {-2, 1, -3, 4, -1, 2, 1, -5, 4},
        {-5, -2, -8, -1},
        {1, 2, 3, 4, 5},
        {7},
        {0, 0, 0, 0},
        {5, -10, 6},
        {-5, 10, -2, 3, -1}
    };

    vector<string> testNames = {
        "Basic case",
        "Mixed positive and negative",
        "All negative",
        "All positive",
        "Single element",
        "All zeros",
        "Optimal subarray at the end",
        "Optimal subarray in the middle"
    };

    int passed = 0;

    for (int i = 0; i < (int)testCases.size(); i++) {
        if (testCase(testCases[i], testNames[i])) {
            passed++;
        }
    }

    cout << "\n========== SUMMARY ==========\n";
    cout << "Passed: " << passed << "/" << testCases.size() << '\n';

    return passed == (int)testCases.size() ? 0 : 1;
}
