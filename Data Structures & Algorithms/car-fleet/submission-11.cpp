class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> sorted_position;
        for (int i = 0; i < position.size(); i++) {
            sorted_position.push_back({position[i], speed[i]});
        }
        sort(sorted_position.rbegin(), sorted_position.rend());

        stack<double> st;
        double posi=sorted_position[0].first;
        double spee=sorted_position[0].second;
        double arrival_time=(target-posi)/spee;
        st.push(arrival_time);
        
        for(const auto& [posi,spee] : sorted_position){
            double arrival=(double)(target-posi)/spee;
            if(  arrival > st.top() ){
                st.push(arrival);
            }
        }

        return st.size();
    }
};
