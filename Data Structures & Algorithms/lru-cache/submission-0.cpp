class Node{
public:
    int val;
    int key;
    Node* prev;
    Node* next;

    Node(int k, int v): key(k),val(v),prev(nullptr),next(nullptr){}
};

class LRUCache {
private:
    int cap;
    unordered_map<int,Node*> mmap;
    Node* left;
    Node* right;
    void remove(Node* target){
        Node* target_left=target->prev;
        Node* target_right=target->next;
        target_left->next=target_right;
        target_right->prev=target_left;
    }
    void insert(Node* target){
        Node* target_left = right->prev;
        target_left->next=target;
        target->prev=target_left;
        target->next=right;
        right->prev=target;

    }
public:
    LRUCache(int capacity) {
        cap=capacity;
        mmap.clear();
        left=new Node(0,0);
        right=new Node(0,0);
        left->next=right;
        right->prev=left;
    }
    
    int get(int key) {
        if(mmap.find(key)==mmap.end()){
            return -1;
        }
        Node* node=mmap[key];
        remove(mmap[key]);
        insert(node);
        return node->val;

    }
    
    void put(int key, int value) {
        if(mmap.find(key)!=mmap.end()){
            remove(mmap[key]);
        }
        Node* node=new Node(key,value);
        insert(node);
        mmap[key]=node;
     
        if(mmap.size()>cap){
            Node* lru = left->next;
            remove(left->next);
            mmap.erase(lru->key);
            delete lru;
        }
    }
};
