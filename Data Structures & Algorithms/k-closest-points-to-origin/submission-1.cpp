class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,less<pair<int,int>>> maxHeap;
        vector<vector<int>> res;
        for (int i = 0; i<points.size() ; i++){
            int x=points[i][0];
            int y=points[i][1];
            int distance = (x * x + y * y );
            
            maxHeap.push({distance,i});

            if(maxHeap.size()>k){
                maxHeap.pop();
            }
        }

        while(!maxHeap.empty()){
            res.push_back(points[maxHeap.top().second]);
            maxHeap.pop();
        }

        return res;



    }
};
