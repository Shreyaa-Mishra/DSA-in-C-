/*
2215. Find the Difference of Two Arrays

Given two 0-indexed integer arrays nums1 and nums2, return a list
answer of size 2 where:

answer[0] is a list of all distinct integers in nums1 which are not
present in nums2.

answer[1] is a list of all distinct integers in nums2 which are not
present in nums1.

The integers may be returned in any order.

Example 1:
Input:
nums1 = [1,2,3]
nums2 = [2,4,6]

Output:
[[1,3],[4,6]]

Explanation:
Distinct elements in nums1 not in nums2 are:
1, 3

Distinct elements in nums2 not in nums1 are:
4, 6

Example 2:
Input:
nums1 = [1,2,3,3]
nums2 = [1,1,2,2]

Output:
[[3],[]]

Explanation:
Only 3 is unique to nums1.
There are no unique elements in nums2.

Constraints:
1 <= nums1.length, nums2.length <= 1000
-1000 <= nums1[i], nums2[i] <= 1000
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // ===== LEETCODE SOLUTION STARTS HERE =====
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {

        unordered_set<int> set1(nums1.begin(), nums1.end());
        unordered_set<int> set2(nums2.begin(), nums2.end());

        vector<int> ans1;
        vector<int> ans2;

        for (int num : set1) {
            if (set2.find(num) == set2.end()) {
                ans1.push_back(num);
            }
        }

        for (int num : set2) {
            if (set1.find(num) == set1.end()) {
                ans2.push_back(num);
            }
        }

        return {ans1, ans2};
    }
    // ===== LEETCODE SOLUTION ENDS HERE =====
};

int main() {

    Solution solution;

    int n1, n2;

    cout << "Enter size of first array: ";
    cin >> n1;

    vector<int> nums1(n1);

    cout << "Enter elements of first array:\n";

    for (int i = 0; i < n1; i++) {
        cin >> nums1[i];
    }

    cout << "Enter size of second array: ";
    cin >> n2;

    vector<int> nums2(n2);

    cout << "Enter elements of second array:\n";

    for (int i = 0; i < n2; i++) {
        cin >> nums2[i];
    }

    vector<vector<int>> result = solution.findDifference(nums1, nums2);

    cout << "\nElements present in nums1 but not in nums2: ";

    if (result[0].empty()) {
        cout << "None";
    } else {
        for (int num : result[0]) {
            cout << num << " ";
        }
    }

    cout << endl;

    cout << "Elements present in nums2 but not in nums1: ";

    if (result[1].empty()) {
        cout << "None";
    } else {
        for (int num : result[1]) {
            cout << num << " ";
        }
    }

    cout << endl;

    return 0;
}