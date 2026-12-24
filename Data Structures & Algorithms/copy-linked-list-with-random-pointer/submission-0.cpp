/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(!head){
            return nullptr;
        }
        Node* cur=head;
        unordered_map<Node*,Node*> mmap;  
        //original node : copy_node
        while(cur){
            mmap[cur]=new Node(cur->val);
            cur=cur->next;
        }
        cur=head;
        while(cur){
            mmap[cur]->next= mmap[cur->next];
            mmap[cur]->random= mmap[cur->random];
            cur=cur->next;
        }

        return mmap[head];
    }
};
