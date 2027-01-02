class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int n = logs.size();
        vector<int> v(2051 , 0);
        for(int i = 0; i < n; i++){
            int a = logs[i][0];
            int b = logs[i][1];
            v[a]++;
            v[b]--;
        }
        int sum = 0;
        for(int i = 0; i < 2051; i++){
            sum += v[i];
            v[i] = sum;
        }
        int ans = 0;
        int idx = 0;
        for(int i = 2050; i >= 1950; i--){
           if(v[i] >= ans){
            ans = v[i];
            idx = i;
           }
        }
        return idx;
    }
};