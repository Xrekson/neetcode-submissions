/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        ListNode* y = list1;
        ListNode* z = list2;

        while (y != nullptr && z != nullptr) {
            if (y->val <= z->val) {
                tail->next = y;
                y = y->next;
            } else {
                tail->next = z;
                z = z->next;
            }
            tail = tail->next;
        }

        tail->next = (y != nullptr) ? y : z;
        return dummy.next;
    }
};