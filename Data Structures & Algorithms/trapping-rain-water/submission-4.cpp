class Solution {
public:
    int trap(vector<int>& height) {
        int l=0;
        int result=0;
        while(l!=height.size() && height[l]==0){
            l++;
        }

        int r=l+1;

        while(r<height.size()){
            if(height[l]>height[r]){
                r++;
            }
            else{
                int l_height=height[l];
                l+=1;
                while(l<r){
                    result+=l_height - height[l];
                    l++;
                }
                r++;
            }
        }
        r--;
        int r_height=height[r];
        r--;
        while(l<r){
            if(r_height>height[r]){
                result+=r_height-height[r];
            }
            else{
                r_height=height[r];
            }
            r--;
        }

    

        return result;
    }
};
