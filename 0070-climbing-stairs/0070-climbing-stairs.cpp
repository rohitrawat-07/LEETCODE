class Solution {
public:
    int memo(int n, vector<int>& nums) {
        if (n == 1 || n == 2) {
            return n;
        }

        if (nums[n] != -1) {
            return nums[n];
        }
        nums[n] = memo(n - 1, nums) + memo(n - 2, nums);
        return nums[n];
    }
    int climbStairs(int n) {
        vector<int> nums(n + 1, -1);
        return memo(n, nums);
    }
};