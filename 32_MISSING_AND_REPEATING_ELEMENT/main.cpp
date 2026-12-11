#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>
using namespace std;

vector<int> missingAndRepeatingElementsBrute(vector<int> &nums)
{
    vector<int> ans;
    int n = nums.size();
    long long actual_sum = 0;
    int repeating = -1;
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        actual_sum += nums[i];
        if (!found)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (nums[i] == nums[j])
                {
                    repeating = nums[i];
                    actual_sum -= nums[i];
                    found = true;
                    break;
                }
            }
        }
    }
    long long ideal_sum = 1LL * n * (n + 1) / 2;
    int missing = ideal_sum - actual_sum;
    ans.push_back(repeating);
    ans.push_back(missing);
    return ans;
}

vector<int> missingAndRepeatingElementsBetter(vector<int> &nums)
{
    vector<int> ans;
    unordered_set<int> st;
    int n = nums.size();
    long long actual_sum = 0;
    int repeating = -1;
    for (int i = 0; i < nums.size(); i++)
    {
        actual_sum += nums[i];
        if (st.find(nums[i]) != st.end())
        {
            repeating = nums[i];
            actual_sum -= nums[i];
            continue;
        }
        st.insert(nums[i]);
    }
    long long ideal_sum = 1LL * n * (n + 1) / 2;
    int missing = static_cast<int>(ideal_sum - actual_sum);
    ans.push_back(repeating);
    ans.push_back(missing);
    return ans;
}

vector<int> missingAndRepeatingElementsOpt(vector<int> &nums)
{
    int n = nums.size();
    long long S = 0;
    long long S2 = 0;
    long long Sn = 1LL * n * (n + 1) / 2;
    long long S2n = 1LL * n * (n + 1) * (2 * n + 1) / 6;

    for (int i = 0; i < nums.size(); i++)
    {
        S += 1LL * nums[i];
        S2 += 1LL * nums[i] * nums[i];
    }
    long long val1 = S - Sn; // x- y
    long long val2 = S2 - S2n;
    val2 /= val1; // x + y
    int x = static_cast<int>((val1 + val2) / 2);
    int y = static_cast<int>(x - val1);
    return {x, y};
}
// optimal solution 2 : using xor method

vector<int> fun(vector<int>& nums) {
    int n = nums.size();
    int xr = 0;
    for(int i = 0; i < n; i++) {
        xr ^= nums[i];
        xr ^= (i + 1);
    }
    int bitNo = 0;
    while(1) {
        if((xr & (1<<bitNo)) != 0) {
            break;
        }
        bitNo++;
    }
    int zero = 0;
    int one = 0;
    // grouping array elements
    for(int val : nums) {
        // part of 1 club
        if((val & (1<<bitNo)) != 0) {
            one ^= val;
        }   
        // part of 0 club
        else {
            zero ^= val;
        }
    }
    // grouping all elements
    for(int i = 1; i <= n; i++) {
        // part of 1 club
        if((i & (1<<bitNo)) != 0) {
            one ^= i;
        }   
        // part of 0 club
        else {
            zero ^= i;
        }
    }
    int cnt = 0;
    for(int val : nums) {
        if(val == zero) cnt++;
    }
    if(cnt == 2) return {zero,one};
    return {one,zero};
}

int main()
{

    // vector<int> arr = {1,2,3,4,6,1};
    vector<int> arr = {1, 1};
    for (int x : fun(arr))
    {
        cout << x << " ";
    }
    return 0;
}