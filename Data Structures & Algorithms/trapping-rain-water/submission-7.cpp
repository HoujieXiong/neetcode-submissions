class Solution {
public:
    int trap(vector<int>& height) {
        if (height.empty()) {
            return 0;
        }

        int left=0;
        int right=height.size()-1;
        int res=0;
        int leftMax=height[left];
        int rightMax=height[right];
        while(left<right){
            if(leftMax<rightMax){
                left++;
                if(leftMax>height[left]){
                    res+=leftMax-height[left];
                }
                else{
                    leftMax=height[left];
                }
            }
            else{
                right--;
                if(rightMax>height[right]){
                    res+=rightMax-height[right];
                }
                else{
                    rightMax=height[right];
                }
            }
        }
        return res;
    }
};
