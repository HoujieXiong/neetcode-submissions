class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> stack;  //temp,index
        vector<int> res(temperatures.size(),0);
        for(int i =0 ; i< temperatures.size() ; i++){
            while(!stack.empty() && stack.top().first < temperatures[i]){
                pair<int,int> temp=stack.top();
                res[temp.second]=(i - temp.second);
                stack.pop();
                temp=stack.top();
                
            }

            stack.push({temperatures[i],i});
        }
        return res;
    }
};
