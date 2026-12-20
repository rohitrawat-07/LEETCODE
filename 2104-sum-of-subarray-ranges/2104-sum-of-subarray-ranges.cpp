class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i < n; i++){
            int mnn = INT_MAX;
            int mxx = INT_MIN;
            for(int j = i; j < n; j++){
                mxx = max(nums[j] , mxx);
                mnn = min(nums[j] , mnn);
                sum += mxx-mnn;
            }
        }
        return sum;
    }
};