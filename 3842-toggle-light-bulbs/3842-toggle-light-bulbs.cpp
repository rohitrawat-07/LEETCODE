class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int , string> m;
        int n = bulbs.size();
        for(int i = 0; i < n; i++){
            if(!m.count(bulbs[i])){
                m[bulbs[i]] = "on";
            }else{
                if(m[bulbs[i]] == "on"){
                    m[bulbs[i]] = "off";
                }else{
                    m[bulbs[i]] = "on";
                }
            }
        }
        vector<int> ans;
        for(auto & it : m){
            if(it.second == "on"){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin() , ans.end());
        return ans;
    }
};