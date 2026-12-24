class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int res=0;
        int n = heights.size();
        stack<int> stack;

        for(int i = 0 ; i<=n;i++){ 
            while(!stack.empty() && (i==n || heights[stack.top()]>=heights[i] )){
                int height=heights[stack.top()];
                stack.pop();
                int width=stack.empty()? i:i-stack.top()-1;
                res=max(res,height*width);
            }
            stack.push(i);
        }
        return res;
    }
    
};
