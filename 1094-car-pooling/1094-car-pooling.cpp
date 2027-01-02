class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
     int n = trips.size();
     vector<int> v(1001 , 0);
     for(int i = 0; i < n; i++){
       int pCount = trips[i][0];
       int from = trips[i][1];
       int to = trips[i][2];
       v[from] += pCount;
       v[to] -= pCount;
     }
     int sum = 0;
     int mxx = INT_MIN;
     for(int i = 0; i < 1001; i++){
      sum += v[i];
      v[i] = sum;
      mxx = max(v[i] , mxx);
     }
     if(mxx > capacity){
        return false;
     }
     return true;
    }
};