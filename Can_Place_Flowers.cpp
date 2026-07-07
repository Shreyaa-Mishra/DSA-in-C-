/*
605. Can Place Flowers

You have a long flowerbed in which some of the plots are planted, and
some are not. However, flowers cannot be planted in adjacent plots.

Given an integer array flowerbed containing 0's and 1's, where:
- 0 means empty
- 1 means planted

and an integer n, return true if n new flowers can be planted in the
flowerbed without violating the no-adjacent-flowers rule, otherwise
return false.

Example 1:
Input:
flowerbed = [1,0,0,0,1]
n = 1

Output:
true

Example 2:
Input:
flowerbed = [1,0,0,0,1]
n = 2

Output:
false

Constraints:
1 <= flowerbed.length <= 2 * 10^4
flowerbed[i] is 0 or 1.
There are no two adjacent flowers in flowerbed.
0 <= n <= flowerbed.length
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // ===== LEETCODE SOLUTION STARTS HERE =====
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        if (n == 0) {
            return true;
        }

        for (int i = 0; i < flowerbed.size(); i++) {

            if (flowerbed[i] == 0 &&
                (i == 0 || flowerbed[i - 1] == 0) &&
                (i == flowerbed.size() - 1 || flowerbed[i + 1] == 0)) {

                flowerbed[i] = 1;
                n--;

                if (n == 0) {
                    return true;
                }
            }
        }

        return false;
    }
    // ===== LEETCODE SOLUTION ENDS HERE =====
};

int main() {

    Solution solution;

    int size;

    cout << "Enter size of flowerbed: ";
    cin >> size;

    vector<int> flowerbed(size);

    cout << "Enter flowerbed values (0 or 1):\n";

    for (int i = 0; i < size; i++) {
        cin >> flowerbed[i];
    }

    int n;

    cout << "Enter number of flowers to plant: ";
    cin >> n;

    bool result = solution.canPlaceFlowers(flowerbed, n);

    cout << "Can place flowers? ";

    if (result) {
        cout << "true";
    } else {
        cout << "false";
    }

    cout << endl;

    return 0;
}