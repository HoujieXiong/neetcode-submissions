/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;
        queue<Node*> queue;
        unordered_map<Node*,Node*> hash;
        
        Node* res= new Node(node->val);
        hash[node]=res;
        queue.push(node);

        while(!queue.empty()){
            Node* cur=queue.front();
            queue.pop();
            Node* copy=hash[cur];
            for(auto it:cur->neighbors){
                if(hash.count(it)==0){
                    Node* newNode=new Node(it->val);
                    hash[it]=newNode;
                    queue.push(it);
                }
                copy->neighbors.push_back(hash[it]);
            }
        }

        return res;
    }
};
