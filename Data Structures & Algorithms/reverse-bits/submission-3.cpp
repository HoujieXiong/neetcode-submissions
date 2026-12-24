class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result =0;
        for (int i = 0; i<31;i++){
            if (n%2 == 1){
                result++;
            }
            result=result<<1;
            n = n >>1;
        }
        result+=n;
        return result;
    }
};
