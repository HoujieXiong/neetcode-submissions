class Solution {
public:


    int getSum(int a, int b) {
        int result_xor = a ^ b;
        int result_and = a & b;
        result_and = result_and<<1;
        while (result_and != 0){
            a = result_xor;
            b=result_and;

            result_xor = a ^ b;
            result_and = a & b;
            result_and = result_and<<1;
        }
        
        return result_xor;
    }
};
