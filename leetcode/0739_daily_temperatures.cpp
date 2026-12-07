#include <vector>
#include <stack>
using namespace std;

vector<int> dailyTemperatures(vector<int>& temperatures)
{
    vector<int> result(temperatures.size(),0);
    stack<int> s;
    s.push(0);
    for (size_t i = 1;i < temperatures.size();i++) {
        while ((!s.empty())&&temperatures[i] > temperatures[s.top()]) {
            result[s.top()]=(i - s.top());
            s.pop();
        }
        s.push(i);
    }
    return result;
}