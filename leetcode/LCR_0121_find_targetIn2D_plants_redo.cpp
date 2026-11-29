#include <vector>
using namespace std;

bool findTargetIn2DPlants(vector<vector<int>>& plants, int target)
{
    if (plants.empty() || plants[0].empty())return false;
    int row = static_cast<int>(plants.size());
    int col = static_cast<int>(plants[0].size());
    int i = 0, j = col - 1;
    while (i < row && j >= 0) {
        if (plants[i][j] > target) j--;
        else if (plants[i][j] < target) i++;
        else return true;
    }
    return false;
}