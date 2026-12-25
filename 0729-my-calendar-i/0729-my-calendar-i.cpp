class MyCalendar {
public:
    vector<pair<int , int>> ans;
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
         if(ans.size() == 0){
            ans.push_back({startTime , endTime});
            return true;
         }
         for(int i = 0; i < ans.size(); i++){
            if(startTime >= ans[i].first && startTime < ans[i].second){
                return false;
            }
            if(endTime > ans[i].first && endTime <= ans[i].second){
                return false;
            }
            if(startTime <= ans[i].first && endTime >= ans[i].second){
                return false;
            }
         }
         ans.push_back({startTime , endTime});
         return true;
    }
};

