/*
왼쪽, 오른쪽 인덱스로 조정하며, 오른쪽 인덱스가 배열의 끝에 도달할 때까지 반복한다
오른쪽 값을 포함시킨다. 1이면 그냥 넘어가고 0이면 0 카운트를 올린다
0 카운트가 k를 넘으면 왼쪽 인덱스를 당겨서 0 카운트가 k 이하가 될 때까지 줄인다
왼쪽 값을 뺄 때 그 값이 0이면 0 카운트를 빼고 1이면 카운트는 그대로 둔다
유효해진 시점에 오른쪽 - 왼쪽 + 1을 재서 max보다 크면 교체한다
*/
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int max_ones = 0;
        int zero_count = 0;
        int start = 0;
        int end = 0;

        while (end < nums.size()) {
            if (nums[end] == 0) zero_count++;
            while (zero_count > k) {
                if (nums[start] == 0) zero_count--;
                start++;
            }
            max_ones = max(max_ones, end - start + 1);
            end++;
        }

        return max_ones;
    }
};