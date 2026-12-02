#include <vector>
#include <algorithm>
using namespace std;

int trap(vector<int>& height)
{
    if (height.size() < 3)return 0;
    int result = 0, leftHeight = height[0];
    vector<int> rightHeight(height.size());
    rightHeight[height.size() - 1] = height[height.size() - 1];
    for (int i = height.size() - 2;i >= 0;i--) {
        rightHeight[i] = max(height[i], rightHeight[i + 1]);
    }
    for (size_t i = 1;i < height.size() - 1;i++) {
        if (height[i - 1] > leftHeight)leftHeight = height[i - 1];
        int h = min(leftHeight, rightHeight[i]);
        result += max(0, h - height[i]);
    }
    return result;
}