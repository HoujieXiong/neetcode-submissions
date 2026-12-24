class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int r= *max_element(piles.begin(),piles.end());
        int l=1;
        int result;
        while(l<=r){
            int mid=(l+r)/2;
            int t=0;
            for(const auto& it : piles){
                t += (it/mid) + ((it%mid)!=0);
            }
            if (t<=h){
                result=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }

        }
        return result;
    }
};
