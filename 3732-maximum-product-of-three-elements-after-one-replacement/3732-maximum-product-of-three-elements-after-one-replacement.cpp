class Solution {
public:
    long long maxProduct(vector<int>& nums) {
     int n = nums.size();
     int mxx1 = INT_MIN;
     int mxx2 = INT_MIN;
     for(int i = 0; i < n; i++){
        nums[i] = abs(nums[i]);
        if(nums[i] > mxx1){
            mxx2 = mxx1;
            mxx1 = nums[i];
        }else if(nums[i] > mxx2){
            mxx2 = nums[i];
        }
     }
       long long ans = (long long)mxx1 * mxx2 * 100000;
       return ans;
    }
};