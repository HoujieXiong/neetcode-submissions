class Solution {
public:
    vector<int> countBits(int n) {
        int offset = 2;
        vector<int> result;
        result.push_back(0);
        if(n==0){
            return result;
        }
        result.push_back(1);
        if(n==1){
            return result; 
        }
        for (int i = 2 ; i<=n ; i++){
            if (i == offset *2){
                offset = i;
            }
            int num = 1+ result[i-offset];
            result.push_back(num);
        }
        return result;
    }
};
