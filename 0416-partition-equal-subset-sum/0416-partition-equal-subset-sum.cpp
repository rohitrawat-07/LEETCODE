class Solution {
public:
   bool tabulation(int n , vector<int>& nums , int& target){
    // variable hai hamare pass n and target;
    vector<vector<int>> dp(n+1 , vector<int>(target+1 , 0));
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= target; j++){
            if(nums[i-1] <= j){
                dp[i][j] = max(dp[i-1][j] , nums[i-1]+dp[i-1][j-nums[i-1]]);
            }else{
                dp[i][j] = dp[i-1][j];
            }
        }
    }
     return dp[n][target] == target;

   }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i < n; i++){
         sum += nums[i];
        }
        if(sum % 2 != 0){
            return false;
        }
        int target = sum/2;
        vector<vector<int>> dp(n+1 , vector<int>(target+1 , -1));
       return tabulation(n , nums , target);
    }

};