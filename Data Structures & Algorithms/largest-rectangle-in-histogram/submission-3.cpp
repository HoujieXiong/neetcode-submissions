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
        for (int i = 0; i < heights_dup.size(); i++) {
            int start = i;

            while (!height.empty() && height.top() > heights_dup[i]) {
                int h = height.top();
                height.pop();

                int index = indices.top();
                indices.pop();

                int area = h * (i - index);
                result = max(result, area);

                start = index;
            }

            height.push(heights_dup[i]);
            indices.push(start);
        }

        return result;
    }
};
