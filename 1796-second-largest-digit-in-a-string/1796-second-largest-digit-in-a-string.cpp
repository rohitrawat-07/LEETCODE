class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int mxx = INT_MIN;
        int secondmxx = INT_MIN;
        for(int i = 0; i < n; i++){
          if(s[i] >= '0' && s[i] <= '9'){
              int a = s[i]-'0';
              if(a > mxx){
                secondmxx = mxx;
                mxx = a;
              }else if(a > secondmxx && a < mxx){
                secondmxx = a;
              }
          }
        }
        if(secondmxx == INT_MIN){
            return -1;
        }
        return secondmxx;
    }

};