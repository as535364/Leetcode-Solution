class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        heights.push_back(0);  // 哨兵：最後把堆疊清空
        stack<int> st;         // 存索引，對應高度遞增
        int res = 0;
        for (int i = 0; i < (int)heights.size(); ++i) {
            while (!st.empty() && heights[st.top()] >= heights[i]) {
                int h = heights[st.top()];
                st.pop();
                int left = st.empty() ? -1 : st.top();
                res = max(res, h * (i - left - 1));
            }
            st.push(i);
        }
        heights.pop_back();
        return res;
    }
};
