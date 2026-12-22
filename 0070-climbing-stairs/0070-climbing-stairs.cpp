class Solution {
public: 
  int dp(int n , vector<int>& x){
     if(n == 1 || n == 0){
        return 1;
     }
     if(x[n] == -1){
        x[n] = dp(n-1 , x) + dp(n-2 , x);
     }
     return x[n];

  }
    int climbStairs(int n) {
        vector<int> x(n+1 , -1);
        x[0] = 1;
        x[1]= 1;
        dp(n , x);
      return x[n];
    }
};