class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> seq;
        for (int i=0;i<position.size();i++){
            seq.push_back({position[i],speed[i]});
        }
        sort(seq.begin(),seq.end(),[](auto& x, auto& y){
            return x.first>y.first;
        });

        stack<double> stack;
        for(auto it : seq){
            double arrive_time= (double)(target-it.first)/it.second; 
            if(stack.empty()){
                stack.push(arrive_time);
            }
            else{
                if(arrive_time>stack.top()){
                    stack.push(arrive_time);
                }
            }
        }
        return stack.size();
    }
};
