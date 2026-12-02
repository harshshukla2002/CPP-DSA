#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
   public:
    vector<int> singleNumber(vector<int>& nums) {
        int xorAll = 0;

        // Step 1: XOR all numbers
        for (int n : nums) {
            xorAll ^= n;
        }

        // Step 2: Find the rightmost different bit
        int diffBit = 1;

        while ((xorAll & diffBit) == 0) {
            diffBit <<= 1;
        }

        // Step 3: Divide numbers into two groups
        int a = 0, b = 0;

        for (int n : nums) {
            if (n & diffBit) {
                a ^= n;
            } else {
                b ^= n;
            }
        }

        return {a, b};
    }
};