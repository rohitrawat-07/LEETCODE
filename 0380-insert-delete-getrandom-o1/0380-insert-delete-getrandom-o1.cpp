class RandomizedSet {
public:
unordered_map<int , int> m;
vector<int> ans;
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        if(m.count(val)){
            return false;
        }else{
            m[val] = ans.size();
            ans.push_back(val);
            return true;
        }
    }
    
    bool remove(int val) {
        if(m.count(val)){
           int idx = m[val];
           int n = ans.size();
           int lastVal = ans[n-1];
           ans[idx] = lastVal;     
           m[lastVal] = idx;  
           ans.pop_back();
           m.erase(val);
           return true;     
        }else{
            return false;
        }
        
    }
    
    int getRandom() {
     int n = ans.size();
    int idx = rand() % n; 
    return ans[idx];
    }
};