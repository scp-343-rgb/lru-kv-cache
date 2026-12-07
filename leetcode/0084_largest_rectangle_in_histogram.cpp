#include <vector>
#include <stack>
using namespace std;

int largestRectangleArea(vector<int>& heights)
{
    int maxArea = 0, width = static_cast<int>(heights.size());
    stack<int> s;
    for (size_t i = 0;i < heights.size();i++) {
        while (!s.empty() && heights[s.top()] > heights[i]) {
            int height = s.top();
            s.pop();
            int left = s.empty() ? -1 : s.top();
            int area = (i - left - 1) * heights[height];
            if (area > maxArea)maxArea = area;
        }
        s.push(i);
    }
    while (!s.empty()) {
        int height = s.top();
        s.pop();
        int left = s.empty() ? -1 : s.top();
        int area = (width - left - 1) * heights[height];
        if (area > maxArea)maxArea = area;
    }
    return maxArea;
}