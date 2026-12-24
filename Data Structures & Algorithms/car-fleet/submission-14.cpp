class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> stack;

        vector<pair<int,int>> cars;

        for (int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend());

        for(int i = 0; i<cars.size(); i++){
            auto [posi,spee]=cars[i];
            double time=(double)(target-posi)/spee;
            if (!stack.empty() && time<=stack.top()){
                stack.push(stack.top());
            }
            else{
                stack.push(time);
            }
        }

        int res=0;
        double prev=-1;
        while(!stack.empty()){
            auto it=stack.top();
            stack.pop();
            if(it!=prev){
                res++;
            }
            prev=it;
        
        }
        return res;

    }
};
