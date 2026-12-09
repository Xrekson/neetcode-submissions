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
    ListNode* reverseList(ListNode* head) {
        ListNode* z = head; 
        ListNode* x = nullptr;
        while(z!= nullptr){
            ListNode* p = z->next;
            z->next = x;
            x=z;
            z=p;
        }
        return x;
    }
};
