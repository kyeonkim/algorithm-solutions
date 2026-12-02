/*
어제 푼 것과 동일한 문제
*/
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int longest_length = 0;
        int zero_count = 0;
        int start = 0;
        int end = 0;

        while (end < nums.size()) {
            if (nums[end] == 0) zero_count++;
            while (zero_count > 1) {
                if (nums[start] == 0) zero_count--;
                start++;
            }
            longest_length = max(longest_length, end - start);
            end++;
        }

        return longest_length;
    }
};