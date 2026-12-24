class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>> hash;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        hash[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int l = 0;
        int r = hash[key].size()-1;
        string result;
        while(l<=r){
            int mid=(l+r)/2;
            if(hash[key][mid].first>timestamp){
                r=mid-1;
            }
            else{
                result=hash[key][mid].second;
                l=mid+1;
            }
        }
        return result;
    }
};
