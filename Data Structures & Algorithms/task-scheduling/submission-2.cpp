class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int res=0;
        vector<int> freq(26,0);
        priority_queue<int> prio_queue;
        for(auto it : tasks){
            freq[it-'A']++;
        }
        
        for(auto it : freq){
            if(it!=0){
                prio_queue.push(it);
            }
        }
        queue<pair<int, int>> q; //avail_time, freq
        while(prio_queue.size()!=0 || q.size()!=0){
            res++;
            while(!q.empty() && q.front().first<=res){
                prio_queue.push(q.front().second);
                q.pop();
            }
            if(prio_queue.size()>0){
                int frequency=prio_queue.top();
                prio_queue.pop();
                if(frequency>1){
                    q.push({res+n+1,frequency-1});
                }
            }

        }


        return res;
    }
};
