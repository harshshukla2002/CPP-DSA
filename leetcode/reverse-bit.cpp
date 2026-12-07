#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
   public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = 0;

        for (int i = 0; i < 32; i++) {
            // Extract the ith bit from n
            uint32_t bit = (n >> i) & 1;

            // Place it at the opposite position
            res = res | (bit << (31 - i));
        }

        return res;
    }
};