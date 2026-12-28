class Solution {
public:
    int minLights(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        vector<int> vec(n, 0);
        for (int i = 0; i < n; i++) {
            if (nums[i] != 0) {
                int l = max(0, i - nums[i]);
                vec[l] += 1;
                int r = min(n - 1, i + nums[i]);
                if (r + 1 < n) {
                    vec[r + 1] -= 1;
                }
            }
        }
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += vec[i];
            vec[i] = sum;
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (vec[i] == 0) {
                count++;
            } else {
                ans += (count + 2) / 3;
                count = 0;
            }
        }
        ans += (count+2)/3;
        return ans;
    }
};