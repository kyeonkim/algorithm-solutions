/*
먼저 정렬을 한 뒤에 첫번째 값과 마지막을 왼쪽, 오른쪽 포인터로 두고 값을 더해서 k와 비교
k보다 크다면 큰 쪽을 움직임: 제일 작은 값을 더했는데 k보다 큰 것이므로 오른쪽 값엔 뭘 더해도 k가 될 수 없음
k와 같다면 왼쪽, 오른쪽을 같이 움직임
k보다 작다면 작은 쪽을 움직임: 제일 큰 값과 더했는데 k보다 작은 것이므로 왼쪽 값엔 뭘 더해도 k가 될 수 없음
*/
class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        int left = 0;
        int right = nums.size() - 1;
        int pair_count = 0;

        sort(nums.begin(), nums.end());
        while (left < right) {
            if (nums[left] + nums[right] == k) {
                pair_count++;
                left++;
                right--;
            }
            else if (nums[left] + nums[right] > k) right--;
            else left++;
        }

        return pair_count;
    }
};