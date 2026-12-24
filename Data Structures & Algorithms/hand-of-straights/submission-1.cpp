class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;

        unordered_map<int,int> dict;

        for(auto it : hand){
            dict[it]++;
        }

        sort(hand.begin(),hand.end());
        for(auto it : hand){
            if(dict[it]>0){
                for(int i = it; i<it+groupSize; i++){
                    if(dict[i]==0) return false;
                    dict[i]--;
                }
            }

        }
        return true;
    
    }

};
