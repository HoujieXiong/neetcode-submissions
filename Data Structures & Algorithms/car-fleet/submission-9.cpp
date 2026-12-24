class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> sorted_position;
        for (int i=0;i<position.size();i++){   
            sorted_position.push_back({position[i],i});
        }

        sort(sorted_position.begin(),sorted_position.end(),[](const auto& a, const auto& b) { return a.first>b.first; });
        stack<double> st;
        double posi=sorted_position[0].first;
        double index=sorted_position[0].second;
        double arrival_time=(target-posi)/speed[index];
        st.push(arrival_time);
        
        for(const auto& [posi,index] : sorted_position){
            double arrival=(double)(target-posi)/speed[index];
            if(  arrival > st.top() ){
                st.push(arrival);
            }
        }

        int result=0;
        while(!st.empty()){
            st.pop();
            result++;
        }
        return result;
    }
};
