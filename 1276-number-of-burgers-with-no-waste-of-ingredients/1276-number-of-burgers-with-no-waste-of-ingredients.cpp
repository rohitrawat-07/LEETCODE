class Solution {
public:
    vector<int> numOfBurgers(int t, int c) {
      int x = t-2*c;
      if(x % 2 != 0){
        return {};
      }
     x = x/2;
     if(x < 0 || c-x < 0){
        return {};
     }
     return {x , c-x};
    }
};