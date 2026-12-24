class TimeMap {
private:
    unordered_map<string, vector<pair<int,string>>> mp;
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        if(mp.find(key)==mp.end()){
            vector<pair<int,string>> temp;
            mp[key]=temp;
        }
        
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int l=0,r=mp[key].size();

        while(l<r){
            int mid = (l+r)/2;
            if(mp[key][mid].first>timestamp ){ //first time smaller than timestamp
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        if(l<=0){
            return "";
        }
        return mp[key][l-1].second;
    }
};
