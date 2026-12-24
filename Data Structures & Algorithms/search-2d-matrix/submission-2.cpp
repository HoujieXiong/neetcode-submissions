class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l=0; 
        int r=matrix.size()-1;
        int row=-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(matrix[mid][0]>target){
                r=mid-1;
            }
            else if(matrix[mid][0]<target){
                row=mid;
                l=mid+1;
            }
            else{
                return true;
            }
        }
        l=0;
        r=matrix[0].size()-1;
        if(row==-1){
            return false;
        }
        while(l<=r){
            int mid=(l+r)/2;
            if(matrix[row][mid]>target){
                r=mid-1;
            }
            else if(matrix[row][mid]<target){
                l=mid+1;
            }
            else{
                return true;
            }
        }
        return false;
        
        
    }
};
