class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int , int> m;
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]]++;
        }
        int count = 0;
        for(auto & it: m){
                count += it.second-1;
            
        }
        return count;
    }
};