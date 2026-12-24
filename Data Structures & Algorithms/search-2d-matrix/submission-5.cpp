class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l=0, r = matrix.size();

        while(l<r){
            int mid = (l+r)/2;
            if(matrix[mid][0]<=target){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        l--;
        if(l<0){
            return false;
        }
        int row=l;
        l=0;
        r=matrix[row].size();
        int mid;
        while(l<r){
            mid=(l+r)/2;
            if(matrix[row][mid]<target){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }

        return l < matrix[row].size() &&
       matrix[row][l] == target;
    }
};
