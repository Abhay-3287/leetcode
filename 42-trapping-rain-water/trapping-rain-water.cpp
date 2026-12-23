// Initialize:
// left = 0, right = n - 1
// leftMax = 0, rightMax = 0, ans = 0
// Loop (while left < right):
// If height[left] <= height[right]:
// leftMax = max(leftMax, height[left])
// ans += leftMax - height[left]
// left = left + 1
// Else:
// rightMax = max(rightMax, height[right])
// ans += rightMax - height[right]
// right = right - 1
// Return ans.


class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()) - 1;
        int leftMax = 0;
        int rightMax = 0;
        int ans = 0;

        while (left < right) {
            if (height[left] <= height[right]) {
                leftMax = max(leftMax, height[left]);
                ans += leftMax - height[left];
                ++left;
            } else {
                rightMax = max(rightMax, height[right]);
                ans += rightMax - height[right];
                --right;
            }
        }

        return ans;
    }
};