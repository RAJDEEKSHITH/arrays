#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int majorityElementBrute(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
        {
            if (nums[i] == nums[j])
                count++;
        }
        if (count > n / 2)
            return nums[i];
    }
    return -1;
}

int majorityElementBetter(vector<int> &nums)
{
    int n = nums.size();
    unordered_map<int, int> count;
    for (auto val : nums)
    {
        count[val]++;
        if (count[val] > n / 2)
        {
            return val;
        }
    }
    return -1;
}

int majorityElementBetterB(vector<int> &nums)
{
    int n = nums.size();
    unordered_map<int, int> count;
    for (auto val : nums)
        count[val]++;
    for (auto it : count)
    {
        if (it.second > n / 2)
            return it.first;
    }
    return -1;
}

int majorityElementOpt(vector<int> &nums)
{
    int ele = nums[0];
    int count = 1;
    int n = nums.size();
    for (int i = 1; i < nums.size(); i++)
    {
        if (count == 0)
        {
            ele = nums[i];
            count++;
        }
        else if (ele == nums[i])
            count++;
        else
            count--;
    }
    int cnt = 0;
    for (auto x : nums)
    {
        if (x == ele)
            cnt++;
    }
    if (cnt > n / 2)
    {
        return ele;
    }
    return -1;
}

int main()
{

    vector<int> arr = {2, 2, 1, 1, 1, 2, 2};
    cout << majorityElementOpt(arr);
    return 0;
}