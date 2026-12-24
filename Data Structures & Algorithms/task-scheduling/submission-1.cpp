class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int,vector<int>,less<int>> max_Heap; 
        vector<int> frequency(26,0);
        for(auto it : tasks){
            frequency[it-'A']++;
        }

        for(int i=0 ; i<26 ; i++){
            if(frequency[i]!=0){
                max_Heap.push(frequency[i]);
            }
        }

        int res=0;
        queue<pair<int,int>> queue; // this is the cooldown queue. <next_available_time, char_freq>

        while(!max_Heap.empty() || !queue.empty()  ){
            if(!queue.empty() && queue.front().first<=res){
                max_Heap.push(queue.front().second);
                queue.pop();
            }
            if(max_Heap.empty()){
                //res=queue.front().first;
            }
            else{
                int freq= max_Heap.top();
                max_Heap.pop();
                int update_freq=freq-1;
                if(update_freq){
                    queue.push({res+n+1, update_freq});
                }
            }
            res++;
            

        }
        return res;

    }
};
