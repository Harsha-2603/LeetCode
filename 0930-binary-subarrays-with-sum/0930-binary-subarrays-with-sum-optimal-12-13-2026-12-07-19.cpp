class Solution {
public:
    int numslessthanorequaltogoal(vector<int>& nums, int goal) {
        int n = nums.size();
        int left = 0;
        int right = 0;
        int sum = 0;
        int count = 0;
        if (goal < 0)
            return 0;
        while (left <= right && right < n) {
            while (sum <= goal && right < n) {
                sum += nums[right];
                while (sum > goal) {
                    sum -= nums[left];
                    left++;
                }
                count += right - left + 1;
                right++;
            }
        }
        return (count);
    }
    int numslessthangoal(vector<int>& nums, int goal) {
        int n = nums.size();
        int left = 0;
        int right = 0;
        int sum = 0;
        int count = 0;
        if (goal < 0)
            return 0;
        while (left <= right && right < n) {
            while (sum <= goal && right < n) {
                sum += nums[right];
                while (sum > goal) {
                    sum -= nums[left];
                    left++;
                }
                count += right - left + 1;
                right++;
            }
        }
        return (count);
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int result = numslessthanorequaltogoal(nums, goal) -
                     numslessthangoal(nums, goal - 1);
        return (result);
    }
};