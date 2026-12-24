class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right=heights.size()-1;
        int res=0;
        while(left<right){
            int vol;
            if(heights[left]<=heights[right]){
                vol=heights[left]*(right-left);
                left++;
            }
            else if (heights[left]>heights[right]){
                vol=heights[right]*(right-left);
                right--;
            }
            if(vol>res){
                res=vol;
            }
        }
        return res;
    }
};
