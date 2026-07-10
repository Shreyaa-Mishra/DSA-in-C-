/*
21. Merge Two Sorted Lists

You are given the heads of two sorted linked lists list1 and list2.

Merge the two lists into one sorted list. The list should be made by
splicing together the nodes of the first two lists.

Return the head of the merged linked list.

Example 1:

Input:
list1 = [1,2,4]
list2 = [1,3,4]

Output:
[1,1,2,3,4,4]


Example 2:

Input:
list1 = []
list2 = []

Output:
[]


Example 3:

Input:
list1 = []
list2 = [0]

Output:
[0]


Constraints:

The number of nodes in both lists is in the range [0, 50].
-100 <= Node.val <= 100
Both list1 and list2 are sorted in non-decreasing order.
*/

#include <bits/stdc++.h>
using namespace std;


// Definition for singly-linked list
struct ListNode {
    int val;
    ListNode *next;

    ListNode() : val(0), next(nullptr) {}

    ListNode(int x) : val(x), next(nullptr) {}

    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


class Solution {
public:

    // ===== LEETCODE SOLUTION STARTS HERE =====
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        ListNode dummy(0);
        ListNode* current = &dummy;

        while (list1 != nullptr && list2 != nullptr) {

            if (list1->val <= list2->val) {
                current->next = list1;
                list1 = list1->next;
            }
            else {
                current->next = list2;
                list2 = list2->next;
            }

            current = current->next;
        }

        // Attach remaining nodes
        if (list1 != nullptr) {
            current->next = list1;
        }
        else {
            current->next = list2;
        }

        return dummy.next;
    }
    // ===== LEETCODE SOLUTION ENDS HERE =====
};


// Function to create linked list from vector
ListNode* createList(vector<int> nums) {

    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    for (int num : nums) {

        ListNode* node = new ListNode(num);

        if (head == nullptr) {
            head = node;
            tail = node;
        }
        else {
            tail->next = node;
            tail = node;
        }
    }

    return head;
}


// Function to print linked list
void printList(ListNode* head) {

    cout << "[";

    while (head != nullptr) {

        cout << head->val;

        if (head->next != nullptr)
            cout << ",";

        head = head->next;
    }

    cout << "]" << endl;
}


int main() {

    Solution solution;

    int n1, n2;

    cout << "Enter number of nodes in first list: ";
    cin >> n1;

    vector<int> list1(n1);

    cout << "Enter first sorted list:\n";

    for (int i = 0; i < n1; i++) {
        cin >> list1[i];
    }


    cout << "Enter number of nodes in second list: ";
    cin >> n2;

    vector<int> list2(n2);

    cout << "Enter second sorted list:\n";

    for (int i = 0; i < n2; i++) {
        cin >> list2[i];
    }


    ListNode* head1 = createList(list1);
    ListNode* head2 = createList(list2);


    ListNode* result = solution.mergeTwoLists(head1, head2);


    cout << "Merged List: ";
    printList(result);


    return 0;
}