class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        if(n == 0) return 0;
        int result = 0;
        for(int i = 0; i <= 31; i++){
            result <<= 1;
            result = (result | (n & 1));
            n >>= 1;
        }
        return result;
    }
};
