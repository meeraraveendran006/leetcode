
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long sumMax = 0;
        long long sumMin = 0;

        // Calculate contribution as maximum
        for (int i = 0; i < n; i++) {
            int left = i;
            int right = i;

            while (left > 0 && nums[left - 1] <= nums[i])
                left--;

            while (right < n - 1 && nums[right + 1] < nums[i])
                right++;

            sumMax += 1LL * nums[i] * (i - left + 1) * (right - i + 1);
        }

        // Calculate contribution as minimum
        for (int i = 0; i < n; i++) {
            int left = i;
            int right = i;

            while (left > 0 && nums[left - 1] >= nums[i])
                left--;

            while (right < n - 1 && nums[right + 1] > nums[i])
                right++;

            sumMin += 1LL * nums[i] * (i - left + 1) * (right - i + 1);
        }

        return sumMax - sumMin;
    }
};
;