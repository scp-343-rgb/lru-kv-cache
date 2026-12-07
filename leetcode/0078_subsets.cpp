#include <vector>
using namespace std;

void dfs(int start,vector<int>& nums,vector<int>& path, vector<vector<int>>& result)
{
    result.push_back(path);
    if (path.size() == nums.size())return;
    for (size_t i = start;i < nums.size();i++) {
        path.push_back(nums[i]);
        dfs(i+1, nums,path, result);
        path.pop_back();
    }
}

vector<vector<int>> subsets(vector<int>& nums)
{
    vector<vector<int>>result;
    vector<int>path;
    int start = 0;
    dfs(start,nums,path, result);
    return result;
}