/*
345. Reverse Vowels of a String

Given a string s, reverse only all the vowels in the string
and return it.

The vowels are:
'a', 'e', 'i', 'o', and 'u'

They can appear in both lowercase and uppercase.

Example 1:
Input:
s = "IceCreAm"

Output:
"AceCreIm"

Explanation:
The vowels are ['I', 'e', 'e', 'A'].
After reversing the vowels, the string becomes "AceCreIm".

Example 2:
Input:
s = "leetcode"

Output:
"leotcede"

Constraints:
1 <= s.length <= 3 * 10^5
s consists of printable ASCII characters.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isVowel(char ch) {
        ch = tolower(ch);

        return ch == 'a' ||
               ch == 'e' ||
               ch == 'i' ||
               ch == 'o' ||
               ch == 'u';
    }

    // ===== LEETCODE SOLUTION STARTS HERE =====
    string reverseVowels(string s) {

        int left = 0;
        int right = s.length() - 1;

        while (left < right) {

            while (left < right && !isVowel(s[left]))
                left++;

            while (left < right && !isVowel(s[right]))
                right--;

            swap(s[left], s[right]);

            left++;
            right--;
        }

        return s;
    }
    // ===== LEETCODE SOLUTION ENDS HERE =====
};

int main() {

    Solution solution;

    string s;

    cout << "Enter a string: ";
    getline(cin, s);

    string result = solution.reverseVowels(s);

    cout << "String after reversing vowels: " << result << endl;

    return 0;
}