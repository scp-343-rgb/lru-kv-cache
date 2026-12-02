#include <string>
#include <unordered_map>
using namespace std;

int lengthOfLongestSubstring(string s)
{
    int left = 0, right = 0, maxCnt = 0;
    unordered_map <char, int> map;
    for (auto a : s) {
        auto it = map.find(a);
        if (it != map.end()) {
            int pos = it->second + 1;
            while (left != pos) {
                map.erase(s[left]);
                left++;
            }
        }
        map.try_emplace(a, right);
        if (right - left + 1 > maxCnt)maxCnt = right - left + 1;
        right++;
    }
    return maxCnt;
}