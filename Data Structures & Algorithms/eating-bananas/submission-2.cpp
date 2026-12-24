class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int r = *max_element(piles.begin(), piles.end());        
        while(l<r){
            int mid = (l+r)/2;
            int t=0;
            for(int i = 0; i<piles.size(); i++){
                t+= piles[i]/mid;
                if(piles[i]%mid != 0 ){
                    t++;
                }
            }
            if(t<=h){
                r=mid;
            }
            else{
                l=mid+1;
            }

        }
        return l;
    }
};
