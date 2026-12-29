class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int st = 0;
        int end = 0;
        long long prod = 1;
        int count = 0;
        while (end < size(nums)) {
            prod = prod * nums[end];
            while (prod >= k && st <= end) {
                prod = prod / nums[st];
                st++;
            }
            count += end - st + 1;
            end++;
        }
        return count;
    }
};