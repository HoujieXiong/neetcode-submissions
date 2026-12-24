class Solution {
public:
    int trap(vector<int>& height) {
        height.push_back(0);
        int res=0;

        int l=0, r = height.size()-1;
        int minimum=min(height[l],height[r]);
        while(l<r){
            if(height[l]>=height[r]){
                minimum=max(minimum,height[r]);
                res+=minimum-height[r];
                r--;
            }
            else{
                minimum=max(minimum,height[l]);
                res+=minimum-height[l];
                l++;
            }
        }

        return res;
    }
};
