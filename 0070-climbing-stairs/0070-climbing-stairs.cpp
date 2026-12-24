class Solution {
public:
    int climbStairs(int n) {
        int prev2 = 1;
        if(n == 1){
            return 1;
        }
        int prev = 2;
        for(int i = 3; i <= n; i++){
            int x = prev;
            prev = prev2+ prev;
            prev2 = x;
        }
        return prev;
    }
};