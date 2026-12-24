class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int,vector<int>,less<int>> maxHeap;
        for(auto it : stones){
            maxHeap.push(it);
        }
        
        while(maxHeap.size()>1){
            int first=maxHeap.top();
            maxHeap.pop();
            int second=maxHeap.top();
            maxHeap.pop();

            int remain=first-second;
            if(remain!=0){
                maxHeap.push(remain);
            }
        }

        return maxHeap.size()==0? 0: maxHeap.top();
    }
};
