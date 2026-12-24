class Solution {
public:
    int tribonacci(int n) {
        int a = 0;
        int b = 1;
        int c = 1;
        if(n == 0){
            return a;
        }else if(n == 1){
            return b;
        }else if(n == 2){
            return c;
        }
        for(int i = 3; i <= n; i++){
            int x = c;
            int y = b;
            c = a + b + c;
            a = y;
            b = x;
        }
        return c;
    }
};