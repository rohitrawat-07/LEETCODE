class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int , vector<int>> m;
        for(int i = 0; i < edges.size(); i++){
            m[edges[i][0]].push_back(edges[i][1]);
            m[edges[i][1]].push_back(edges[i][0]);
        }
         for(auto& it : m){
            if(it.second.size() == edges.size()){
                return it.first;
            }
         }
         return 0;
    }
};