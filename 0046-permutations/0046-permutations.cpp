class Solution {
public:
    void permutation(string& a, string x, vector<string>& ans) {
        int n = a.size();
        if (n == 0) {
            ans.push_back(x);
            return;
        }
       
        for (int i = 0; i < n; i++) {
            char ch = a[i];
            string newstr = a.substr(0, i) + a.substr(i + 1, n - i - 1);
            permutation(newstr, x + ch , ans);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        string a = "";
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            a += nums[i];
        }
        vector<string> ans;
        vector<vector<int>> result;
        permutation(a, "", ans);
        for (int i = 0; i < ans.size(); i++) {
            vector<int> v;
            for (int j = 0; j < ans[i].size(); j++) {
                v.push_back(ans[i][j]);
            }
            result.push_back(v);
        }
        return result;
    }
};