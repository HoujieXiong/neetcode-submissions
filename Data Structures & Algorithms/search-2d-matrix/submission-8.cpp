class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0 ;
        int r = matrix.size();

        while(l<r){
            int mid = (l+r)/2;

            if(matrix[mid][0]<=target){
                l=mid+1;
            }
            else{
                r=mid;
            }
        }
        int row=l-1;
        if (row < 0) return false;

        l=0;
        r=matrix[0].size();
        while(l<r){
            int mid = (l+r)/2 ;

            if(matrix[row][mid]<=target){
                l=mid;
            }
            else{
                r=mid;
            }

            if (l+1==r){
                break;
            }
        }
        return matrix[row][l]==target;
    }
};
