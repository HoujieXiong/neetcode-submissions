class KthLargest {
priority_queue<int, vector<int>, greater<int>> heap;
int k_val;
public:
    KthLargest(int k, vector<int>& nums) {
        for (auto it:nums){
            heap.push(it);
        }
        k_val=k;

        while(heap.size()>k){
            heap.pop();
        }
    }
    
    int add(int val) {
        heap.push(val);
        int res;
        if(heap.size()>k_val){
            heap.pop();
        }
        res=heap.top();
        return res;
    }  
};
