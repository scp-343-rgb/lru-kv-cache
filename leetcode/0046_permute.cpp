#include <vector>
using namespace std;

void dfs(vector<int>& nums,vector<int>& path,vector<bool>& used,vector<vector<int>>&result)
{
    if (path.size() == nums.size()) {
        result.push_back(path);
        return;
    }
    for (size_t i = 0;i < nums.size();i++) {
        if (used[i])continue;
        path.push_back(nums[i]);
        used[i] = true;
        dfs(nums, path, used, result);
        path.pop_back();
        used[i] = false;
    }
}

vector<vector<int>> permute(vector<int>& nums)
{
    vector<vector<int>>result;
    vector<int>path;
    vector<bool>used(nums.size(), false);
    dfs(nums, path, used, result);
    return result;
}