class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n = s.size();
        unordered_map<char, vector<int>> m1;
        unordered_map<char, vector<int>> m2;
        for (int i = 0; i < n; i++) {
            m1[s[i]].push_back(i);
        }
        for (int i = 0; i < n; i++) {
            m2[t[i]].push_back(i);
        }
        long long ans = 0;
        for (auto& it : m1) {
            vector<int> b = m1[it.first];
            vector<int> a = m2[it.first];
            for (int i = 0; i < a.size(); i++) {
                ans += abs(b[i] - a[i]);
            }
        }
    
    return ans;
}
};
