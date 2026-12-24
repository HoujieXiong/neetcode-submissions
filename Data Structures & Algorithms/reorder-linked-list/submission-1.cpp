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
    void reorderList(ListNode* head) {
        ListNode* fast=head;
        ListNode* slow=head;

        while( fast && fast->next){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* second = slow->next;
        slow->next = nullptr;
        ListNode* cur=second;
        ListNode* prev=nullptr;
        while(cur){
            ListNode* temp = cur->next;
            cur->next=prev;
            prev=cur;
            cur=temp;
        }

        while(head && prev){
            ListNode* front=head->next;
            ListNode* back=prev->next;
            head->next=prev;
            prev->next=front;
            head=front;
            prev=back;
        }
    }
};
