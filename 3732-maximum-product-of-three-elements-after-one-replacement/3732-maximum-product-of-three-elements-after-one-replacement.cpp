class Solution {
public:
    long long maxProduct(vector<int>& nums) {
     int n = nums.size();
     long long mxx1 = INT_MIN;
     long long mxx2 = INT_MIN;
     for(int i = 0; i < n; i++){
        nums[i] = abs(nums[i]);
        if(nums[i] > mxx1){
            mxx2 = mxx1;
            mxx1 = nums[i];
        }else if(nums[i] > mxx2){
            mxx2 = nums[i];
        }
     }
       return mxx1 * mxx2 * 100000;
    }
};