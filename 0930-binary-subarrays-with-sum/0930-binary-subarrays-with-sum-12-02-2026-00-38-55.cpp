class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int left = 0, sum = 0, count1 = 0;

        for(int right = 0; right < n; right++) {
            sum += nums[right];

            while(sum > goal) {
                sum -= nums[left];
                left++;
            }

            count1 += right - left + 1;
        }

        if(goal == 0) return count1;

        left = 0;
        sum = 0;
        int count2 = 0;

        for(int right = 0; right < n; right++) {
            sum += nums[right];

            while(sum > goal - 1) {
                sum -= nums[left];
                left++;
            }

            count2 += right - left + 1;
        }

        return count1 - count2;
    }
};