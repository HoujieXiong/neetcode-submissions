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
        ListNode* cur_node=head;
        if(cur_node==nullptr){
            return nullptr;
        }
        ListNode* next_node=cur_node->next;
        while(next_node!=nullptr){
            ListNode* temp=next_node->next;
            next_node->next=cur_node;
            cur_node=next_node;
            next_node=temp;
        }

        head->next=nullptr;

        return cur_node;
    }
};
