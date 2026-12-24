class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int res=0;

        stack<pair<int,int>> stack; //height , index
        heights.push_back(0);
        for(int i = 0; i <heights.size();i++){
            int start=i;
            while(!stack.empty() && heights[i]<stack.top().first){
                auto [height,index] = stack.top();
                stack.pop();
                start=index;
                int area=height * (i-index);
                res=max(area,res);
            }
            stack.push({heights[i],start});
        }

        return res;
    }
};
