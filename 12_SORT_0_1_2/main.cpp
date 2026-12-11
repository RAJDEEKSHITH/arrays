#include <iostream>
#include <vector>

using namespace std;

void sortZOT(vector<int> &nums)
{
    int zeros = 0;
    int ones = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == 0)
            zeros++;
        else if (nums[i] == 1)
            ones++;
    }

    for (int i = 0; i < zeros; i++)
    {
        nums[i] = 0;
    }
    for (int i = zeros; i < zeros + ones; i++)
    {
        nums[i] = 1;
    }
    for (int i = zeros + ones; i < nums.size(); i++)
    {
        nums[i] = 2;
    }
}
void sortZOTOpt(vector<int>& nums) {
    int low = 0;
    int mid = 0;
    int high = nums.size() -1;
   while(mid <= high) {
    if(nums[mid] == 0) {
        swap(nums[low],nums[mid]);
        low++;
        mid++;
    } else if(nums[mid] == 1) {
        mid++;
    } else {
        swap(nums[mid],nums[high]);
        high--;
    }
   }
}
int main()
{
    vector<int> arr= {1,0,0,2,1,0,2,2,1};
    sortZOTOpt(arr);
    for(auto x : arr) {
        cout<<x<<' ';
    }
    return 0;
}