class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxHeap;
        for(auto it:stones){
            maxHeap.push(it);
        }

        while(maxHeap.size()>1){
            int max=maxHeap.top();
            maxHeap.pop();
            int secMax=maxHeap.top();
            maxHeap.pop();

            if(max!=secMax){
                int remain=max-secMax;
                maxHeap.push(remain);
            }
        }
        if(maxHeap.size()==1) return maxHeap.top();
        return 0;
    }
};
