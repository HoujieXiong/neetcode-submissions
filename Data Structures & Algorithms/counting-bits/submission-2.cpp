class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result;
        for(int i =0;i<=n;i++){
            int temp=0;
            for(int j =0;j<=31;j++){
                if(i>>j & 1u){
                    temp++;
                }
            }
            result.push_back(temp);
        }

        return result;
    }
};
