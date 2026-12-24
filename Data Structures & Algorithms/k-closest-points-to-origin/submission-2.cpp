class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto cmp = [](pair<int,int> a, pair<int,int> b) {
            return a.first > b.first;
        };
        priority_queue<pair<int,int>,vector<pair<int,int>>,decltype(cmp)> maxHeap(cmp);
        vector<vector<int>> res;
        for(int i = 0 ; i<points.size(); i++){
            int distance= points[i][0]* points[i][0] + points[i][1]* points[i][1];
            maxHeap.push({distance,i});
        }

        for(int i = 0 ; i < k ; i++){
            res.push_back(points[maxHeap.top().second]);
            maxHeap.pop();
        }
        

        return res;
    }
};
