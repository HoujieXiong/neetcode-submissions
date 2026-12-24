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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp= new ListNode(0);
        ListNode* slow=temp;
        for (int i =1;i<n;i++){
            ListNode* dummy=new ListNode(0);
            temp->next=dummy;
            temp=temp->next;
        }
        temp->next=head;

        ListNode* fast=head;
        ListNode* prev;
        while(fast){
            fast=fast->next;
            prev=slow;
            slow=slow->next;
        }

        if (slow==head){
            return slow->next;
        }
        prev->next=slow->next;
        
        return head;
    }
};
