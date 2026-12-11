#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_set>

using namespace std;

bool linearSearch(int x, vector<int>& nums) {
    for(auto val : nums) {
        if(x == val) return true;
    }
    return false;
}

int longestConsecutiveBrute(vector<int> &nums)
{
    int n = nums.size();
    if(n <= 1) return n;
    int longest = 1;
    for(int i = 0; i < n;i++) {
        int count = 1;
        int x = nums[i];
        while(linearSearch(x+1,nums) == true) {
            x += 1;
            count++;
            longest = max(count,longest);
        }
    }
    return longest;
}

int longestConsecutiveBetter(vector<int> &nums)
{
    int n = nums.size();
    if(n <= 1) return n;
    sort(nums.begin(),nums.end());
    int longest = 1;
    int lastSmaller = INT_MIN;
    int count = 0;
    for(int i =0; i < n; i++) {
        if(nums[i]  == lastSmaller + 1) {
            lastSmaller = nums[i];
            count++;
        }
        else if(nums[i] != lastSmaller) {
            count = 1;
            lastSmaller = nums[i];
        }
        longest = max(longest,count);
    }
    return longest;
}

int longestConsecutiveOpt(vector<int> &nums)
{
    int n = nums.size();
    if(n <= 1) return n;
    unordered_set<int> st;
    for(int val : nums) {
        st.insert(val);
    }
    int longest = 1;
    
    for(auto val : st) {
        if(val == INT_MIN || st.find(val-1) == st.end()) {
            int x = val;
            int count = 1;
            while(x != INT_MAX && st.find(x+1) != st.end()) {
                x++;
                count++;
            }
            longest = max(count,longest);
        }
    }

    return longest;
}

int main()
{
    vector<int> arr = {102,4,100,1,101,3,2,1,1};
    cout<<longestConsecutiveOpt(arr);
    return 0;
}