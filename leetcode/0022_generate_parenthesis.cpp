#include <vector>
#include <string>
using namespace std;

void dfs(vector<string>& str,string& path,int n,int& open,int& close)
{
    if (path.size() == 2 * n) {
        str.push_back(path);
        return;
    }
    if (open < n) {
        path.push_back('(');
        open++;
        dfs(str, path, n, open, close);
        path.pop_back();
        open--;
    }
    if (close < open) {
        path.push_back(')');
        close++;
        dfs(str, path, n, open, close);
        path.pop_back();
        close--;
    }
}

vector<string> generateParenthesis(int n)
{
    vector<string>str;
    string path;
    int open = 0, close = 0;
    dfs(str,path,n,open,close);
    return str;
}