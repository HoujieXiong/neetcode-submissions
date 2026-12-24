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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head=new ListNode(0);
        ListNode* result = head;
        int carry=0;

        while(l1 && l2){
            head->next = new ListNode(0);
            head=head->next;

            head->val= l1->val + l2->val;
            head->val+=carry;
            carry=0;
            
            if((head->val)>=10){
                carry=1;
                head->val = head->val-10;
            }
            l1=l1->next;
            l2=l2->next;
        }
        while(l1 || l2 || carry){
            if(carry && !l1 && !l2 ){
                head->next=new ListNode(1);
            }
            else{
                if(l1){
                    head->next=new ListNode(l1->val + carry);
                    l1=l1->next;
                }
                else if(l2){
                    head->next=new ListNode(l2->val + carry);
                    l2=l2->next;
                }
            }
            carry=0;
            head=head->next;
            if((head->val)>=10){
                carry=1;
                head->val = head->val-10;
            }

        }
        


        return result->next;
    }
};
