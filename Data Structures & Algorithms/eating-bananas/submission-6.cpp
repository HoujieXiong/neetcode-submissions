class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1;
        int r= *max_element(piles.begin(),piles.end());

        while(l<r){
            int mid = (l + r) / 2;
            int time=0;
            for(auto & it : piles){
                time+= it/mid;
                if(it%mid!=0) time++;
            }

            if(time > h ){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        return l;
    }
};
