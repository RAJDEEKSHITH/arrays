#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int subarraySum(vector<int> &nums, int k)
{
    unordered_map<int, int> prefixSum;
    prefixSum[0] = 1;
    int count = 0;
    int sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        sum += nums[i];
        int prevSum = sum - k;
        if (prefixSum.find(prevSum) != prefixSum.end())
        {
            count += prefixSum[prevSum];
        }
        prefixSum[sum]++;
    }
    return count;
}

int main()
{
    vector<int> nums = {1,2,3,-3,1,1,1,4,2,-3};
    cout<<subarraySum(nums,3);
    return 0;
}