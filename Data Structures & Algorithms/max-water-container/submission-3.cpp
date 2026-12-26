class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r=heights.size()-1;
    
        int res= 0;
        while (l<r){
            int shorter = heights[l]>heights[r]? heights[r]:heights[l];
            int prod=shorter * (r-l);
            res=prod>res? prod:res;
            if(heights[l]==shorter){
                l++;
            }
            else{
                r--;
            }
        }

        return res;
    
    }

};
