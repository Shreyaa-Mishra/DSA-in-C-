/*
338. Counting Bits

Given an integer n, return an array ans of length n + 1 such that
for each i (0 <= i <= n), ans[i] is the number of 1's in the binary
representation of i.

Example 1:
Input:
n = 2

Output:
[0,1,1]

Explanation:
0 --> 0
1 --> 1
2 --> 10

Example 2:
Input:
n = 5

Output:
[0,1,1,2,1,2]

Explanation:
0 --> 0
1 --> 1
2 --> 10
3 --> 11
4 --> 100
5 --> 101

Constraints:
0 <= n <= 10^5

Follow Up:
Can you solve it in O(n) time without using any built-in function
like __builtin_popcount()?
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // ===== LEETCODE SOLUTION STARTS HERE =====
    vector<int> countBits(int n) {

        vector<int> ans(n + 1);

        ans[0] = 0;

        for (int i = 1; i <= n; i++) {
            ans[i] = ans[i >> 1] + (i & 1);
        }

        return ans;
    }
    // ===== LEETCODE SOLUTION ENDS HERE =====
};

int main() {

    Solution solution;

    int n;

    cout << "Enter the value of n: ";
    cin >> n;

    vector<int> result = solution.countBits(n);

    cout << "Number of set bits from 0 to " << n << ": [";

    for (int i = 0; i < result.size(); i++) {
        cout << result[i];

        if (i != result.size() - 1)
            cout << ", ";
    }

    cout << "]" << endl;

    return 0;
}