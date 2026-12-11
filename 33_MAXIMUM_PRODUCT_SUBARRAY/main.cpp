#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int maximumProduct(vector<int>& nums) {
    int n = nums.size();
    int ans = INT_MIN;
    int pre = 1;
    int suff = 1;
    for(int i = 0; i < n; i++) {
        if(pre == 0) pre = 1;
        if(suff == 0) suff = 1;
        pre *= nums[i];
        suff *= nums[n-1-i];
        ans = max(ans,max(pre,suff));
    }
    return ans;
}

int main() {
    
    vector<int> arr = {2,3,-2,6};
    cout<<maximumProduct(arr);
    return 0;
}