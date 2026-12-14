class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = (int)height.size() - 1;
        int leftMax = 0, rightMax = 0, res = 0;
        while (l < r) {
            // 較矮的一側，水位由該側的最大值決定
            if (height[l] < height[r]) {
                leftMax = max(leftMax, height[l]);
                res += leftMax - height[l];
                ++l;
            } else {
                rightMax = max(rightMax, height[r]);
                res += rightMax - height[r];
                --r;
            }
        }
        return res;
    }
};
