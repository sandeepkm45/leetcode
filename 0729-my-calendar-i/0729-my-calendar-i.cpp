class MyCalendar {
public:
vector <pair<int, int>> v;
    MyCalendar() {
        v.clear();
    }
    
    bool book(int startTime, int endTime) {
        for(int i=0; i<v.size(); i++){
            if(startTime<v[i].second && endTime>v[i].first){
                return false;
            }
        }
        v.push_back({startTime, endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */