class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int j=1;
        for(int i = 0;i<(numbers.size()-1);i++){
            int temp=numbers[i]+numbers[j];
            while(temp>target){
                j--;
                temp=numbers[i]+numbers[j];
            }
            while(temp<target && j<numbers.size()-1){
                j++;
                temp=numbers[i]+numbers[j];

            }

            if(temp==target){
                return {i+1,j+1};
            }
        }
        return {};
    }
};
