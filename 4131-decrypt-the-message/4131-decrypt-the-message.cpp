class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        string ans;
        for (int i = 0; i < n; i++) {
            string a = "";
            string ints = "";
            while (s[i] != ' ') {
                if (s[i] >= 'a' && s[i] <= 'z') {
                    a += s[i];
                } else if (s[i] >= '0' && s[i] <= '9') {
                    ints += s[i];
                }
                if(i == n-1){
                    break;
                }
                i++;
              
            }
            for (int i = 0; i < a.size(); i++) {
                int x = stoi(ints);
                x = x % 26;
                if(a[i]-x < 97){
                    ans += a[i] + 26-x;
                }else{
                    ans += a[i] -x;
                }
            }
            ans += ' ';
        }
        ans.pop_back();
        return ans;
    }
};
