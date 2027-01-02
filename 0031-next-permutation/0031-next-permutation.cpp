class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
       for(int i = n-1; i > 0; i--){
         if(nums[i-1] < nums[i]){
            idx = i-1;
            break;
         }
       }
        if (idx != -1) {
            for (int i = n - 1; i > idx; i--) {
                if (nums[i] > nums[idx]) {
                    swap(nums[i], nums[idx]);
                    break;
                }
            }
        }
         int end = n-1;
         int st = idx+1;
         while(st <= end){
            swap(nums[st] , nums[end]);
            st++;
            end--;
         }
    }
};