class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        vector<int>& A = nums1;
        vector<int>& B = nums2;
        int total = A.size() + B.size();
        int half = (total + 1) / 2;

        if(A.size()>B.size()){
            swap(A,B);
        }

        int l=0;
        int r=A.size();

        while(l<=r){
            int i=(l+r)/2;
            int j=half-i;


            int Aleft=i>0?A[i-1]:INT_MIN;
            int Bleft=j>0?B[j-1]:INT_MIN;
            int Aright=i<A.size()?A[i]:INT_MAX;
            int Bright=j<B.size()?B[j]:INT_MAX;

            if(Aleft<=Bright && Aright>=Bleft){
                double result=0;
                if(total%2==0){
                    result=(max(Aleft,Bleft)+min(Aright,Bright))/2.0; 
                }
                else{
                    result=max(Aleft,Bleft);
                }
                return result;
            }
            else if(Aleft>Bright){
                r=i-1;
            }
            else{
                l=i+1;
            }


        }
        return -1;


        

        
    }
};
