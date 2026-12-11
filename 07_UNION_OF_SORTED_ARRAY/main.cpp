#include <iostream>
#include <vector>
using namespace std;

vector<int> UnionOfSortedArrays(vector<int> &v1, vector<int> &v2)
{
    vector<int> ans;
    int i = 0, j = 0;
    while (i < v1.size() && j < v2.size())
    {
        if (v1[i] == v2[j])
        {
            if (ans.empty() || ans.back() != v1[i])
            {
                ans.push_back(v1[i]);
            }
            i++;j++;
        }
        else if (v1[i] < v2[j])
        {
            if (ans.empty() || ans.back() != v1[i])
            {
                ans.push_back(v1[i]);
            }
            i++;
        }
        else
        {
            if (ans.empty() || ans.back() != v2[j])
            {
                ans.push_back(v2[j]);
            }
            j++;
        }
    }
    while (i < v1.size())
    {
        if (ans.empty() || v1[i] != ans.back())
        {
            ans.push_back(v1[i]);
        }
        i++;
    }
    while (j < v2.size())
    {
        if (ans.empty() || v2[j] != ans.back())
        {
            ans.push_back(v2[j]);
        }
        j++;
    }
    return ans;
}
int main()
{
    vector<int> v1 = {1, 1, 2, 3, 4, 5};
    vector<int> v2 = {2, 3, 4, 4, 5, 6};
    vector<int> arr = UnionOfSortedArrays(v1, v2);
    for (auto x : arr)
    {
        cout << x << " ";
    }
    return 0;
}