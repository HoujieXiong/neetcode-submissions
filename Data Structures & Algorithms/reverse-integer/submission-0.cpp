#include<cmath>
class Solution {
public:
    int reverse(int x) {
        if (x == INT_MIN) return 0;
        int result;
        int max =  INT_MAX;
        if(x >= 0){
            result=x%10;
            x=x/10;
            while ( x != 0){
                if(result> (max/10)){
                    return 0;
                }
                else if ( result == (max/10)){
                    if ( (x%10) > (max%10)){
                        return 0;
                    }
                }
                result = result*10 + x%10;
                x=x/10;
            }
            return result;

        }
        else{
            x= x*(-1);
            result=x%10;
            x=x/10;
            while ( x != 0){
                if(result> (max/10)){
                    return 0;
                }
                else if ( result == (max/10)){
                    if ( (x%10) > 7){
                        return 0;
                    }
                }
                result = result*10 + x%10;
                x=x/10;
            }
            return result*(-1);
        }

    }
};
