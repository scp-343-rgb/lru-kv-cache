#include <vector>
#include <string>
using namespace std;

vector<int> findAnagrams(string s, string p)
{
    vector <int> result, str(26, 0), standard(26, 0);
    size_t len1, len2;
    int left = 0, right = 0;
    len1 = s.size();
    len2 = p.size();
    if (len1 < len2)return result;
    for (auto i : p) {
        standard[i - 'a']++;
    }
    while (right < static_cast<int>(len1)) {
        bool found = true;
        while (right - left != len2) {
            str[s[right] - 'a']++;
            right++;
        }
        for (int i = 0;i < 26;i++) {
            if (str[i] != standard[i]) {
                found = false;
                break;
            }
        }
        if (found) {
            result.push_back(left);
        }
        str[s[left]-'a']--;
        left++;      
    }
    return result;
}