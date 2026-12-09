class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        vector<long long> prefix;
       for(int i = 0; i < n; i++){
         sum += nums[i];
         prefix.push_back(sum);
       }
       long long suffix = 0;
       int mnn = prefix[n-1]/n;
       int idx = 1;
       int index = n-1;
       for(int i = n-1; i > 0; i--){
         suffix += nums[i];
         long long x = llabs(prefix[i]-nums[i]);
          long long ans = llabs((x/i) - (suffix/idx));
         idx++;
        if(ans <= mnn){
            mnn = ans;
            index = i-1;
        }
       }

       return index;
    }
};