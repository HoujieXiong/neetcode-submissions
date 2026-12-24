class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t result =0;
        for (int i = 0; i<31;i++){
            result+=(n>>i & 1u);
            result=result<<1;
        }
        result+=(n>>31 & 1u);
        return result;
    }
};
