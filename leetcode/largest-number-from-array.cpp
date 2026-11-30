#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
   public:
    string largestNumber(vector<int>& nums) {
        vector<string> arr;

        // Convert integers to strings
        for (int n : nums) {
            arr.push_back(to_string(n));
        }

        // Custom comparator
        sort(arr.begin(), arr.end(),
             [](string a, string b) { return a + b > b + a; });

        // Handle leading zeros
        if (arr[0] == "0") {
            return "0";
        }

        string result = "";

        for (string s : arr) {
            result += s;
        }

        return result;
    }
};