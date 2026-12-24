class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int result=0;
        vector<int> heights_dup=heights;
        heights_dup.push_back(0);
        stack<int> indices;

        stack<int> height;
        indices.push(0);
        height.push(heights_dup[0]);
        for (int i=1; i<heights_dup.size() ; i++){
            if(height.top() < heights_dup[i]){
                indices.push(i);
                height.push(heights_dup[i]);
            }
            else{
                int temp_height;
                int temp_index;
                while( !indices.empty() && (height.top()> heights_dup[i])){
                    temp_height=height.top();
                    height.pop();
                    temp_index = indices.top();
                    indices.pop();
                    int area = temp_height * (i-temp_index);
                    if(area>result){
                        result=area;
                    }
                }

                height.push(heights_dup[i]);
                indices.push(temp_index);
            }
        }
        return result;
    }
};
