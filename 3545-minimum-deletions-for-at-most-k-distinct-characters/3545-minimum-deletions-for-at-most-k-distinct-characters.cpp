class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
       unordered_map<char , int> m;
       for(int i = 0; i < n; i++){
         m[s[i]]++;
       }
      priority_queue<pair<int, char>, vector<pair<int, char>>, greater<pair<int, char>>> pq;

       for(auto & it : m){
        pq.push(make_pair(it.second , it.first));
       }
       int ans = 0;
       while(!pq.empty() && pq.size() > k){
         ans += pq.top().first;
         pq.pop();
       }
       return ans;
    }
};