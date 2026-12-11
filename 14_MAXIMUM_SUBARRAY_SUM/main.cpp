#include <iostream>
#include <vector>

using namespace std;
int maximumSubArraySumN3(vector<int> &nums)
{
    int maxSum = INT_MIN;
    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = i; j < nums.size(); j++)
        {
            int sum = 0;
            for (int k = i; k <= j; k++)
            {
                sum += nums[k];
            }
            maxSum = max(sum, maxSum);
        }
    }
    return maxSum;
}

int maximumSubArraySumN2(vector<int> &nums)
{
    int maxSum = INT_MIN;
    for (int i = 0; i < nums.size(); i++)
    {
        int sum = 0;
        for (int j = i; j < nums.size(); j++)
        {
            sum += nums[j];
            maxSum = max(sum, maxSum);
        }
    }
    return maxSum;
}

int maximumSubArraySumN1(vector<int> &nums)
{
    int maxSum = INT_MIN;
    int sum = 0;
    int start = 0, end = 0, tempStart = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (sum == 0)
            tempStart = i;
        sum += nums[i];
        if (sum > maxSum) {
            maxSum = sum;
            start = tempStart;
            end = i;
        }
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << "StartIdx : " << start << " " << "EndIdx : " << end << endl;
    return maxSum;
}
int main()
{

    vector<int> arr = {-2, -3, 4, -1, -2, 1, 5, -3};
    cout << maximumSubArraySumN1(arr);
    return 0;
}