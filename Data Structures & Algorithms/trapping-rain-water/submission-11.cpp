class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0 ;
        int r = height.size()-1;
        while (l<r && height[l]==0){
                l++;
        }
        while (r>l && height[r]==0){
                r--;
        }
    
        
        int res=0;
        int shorter= min(height[l],height[r]);
        while( l < r){
            if(height[l]>height[r]){
                r--;
                if(height[r]>shorter){
                    shorter=min(height[r],height[l]);
                }
                else{
                    res+=shorter-height[r];
                }
            }
            else{
                l++;
                if(height[l]>shorter){
                    shorter=min(height[r],height[l]);
                }
                else{
                    res+=shorter-height[l];
                }
            }
        }
        return res;
    
    
    
    
    }
};
