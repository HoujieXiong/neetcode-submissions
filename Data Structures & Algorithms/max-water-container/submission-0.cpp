class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r = heights.size()-1;
        int result=0;
        while(l<r){
            int temp;
            if(heights[l]>heights[r]){
                temp= heights[r]*(r-l);
                r--;
            }
            else{
                temp= heights[l]*(r-l);
                l++;
            }

            if (temp>result){
                result=temp;

            }

        }
        return result;
    }
};
