#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        // If one list is empty, return the other
        if (list1 == nullptr)
            return list2;

        if (list2 == nullptr)
            return list1;

        // Smaller node becomes current node
        if (list1->val <= list2->val) {

            // Merge remaining nodes recursively
            list1->next = mergeTwoLists(list1->next, list2);

            return list1;
        }
        else {

            // Merge remaining nodes recursively
            list2->next = mergeTwoLists(list1, list2->next);

            return list2;
        }
    }
};

int main() {
    Solution sol;
    ListNode* list1 = new ListNode(1);
    list1->next = new ListNode(2);
    list1->next->next = new ListNode(4);
    ListNode* list2 = new ListNode(1);
    list2->next = new ListNode(3);
    list2->next->next = new ListNode(4);
    ListNode* result = sol.mergeTwoLists(list1, list2);
    while (result != nullptr) {
        cout << result->val << " ";
        result = result->next;
    }
    return 0;
}