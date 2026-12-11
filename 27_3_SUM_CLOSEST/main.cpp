#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int threeSumClosest(vector<int> &nums, int target)
{
    int n = nums.size();
    sort(nums.begin(), nums.end());
    int closestSum = nums[0] + nums[1] + nums[2];
    for (int i = 0; i < n - 2; i++)
    {
        int j = i + 1;
        int k = n - 1;
        while (j < k)
        {
            int sum = nums[i] + nums[j] + nums[k];
            if (abs(sum - target) < abs(closestSum - target))
            {
                closestSum = sum;
            }
            if (sum > target)
            {
                k--;
            }
            else if (sum < target)
            {
                j++;
            }
            else
            {
                return sum;
            }
        }
    }
    return closestSum;
}

int main()
{

    return 0;
}