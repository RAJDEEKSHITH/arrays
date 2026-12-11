#include <iostream>
#include <vector>
#include<map>

using namespace std;
int countSubArraysXorK(vector<int>& nums,int k) {
    int count = 0;
    map<int,int> prefixXor;
    prefixXor[0] = 1;
    int xr = 0;
    for(int i = 0; i < nums.size(); i++) {
        xr ^= nums[i];
        int remXor = k^xr;
        if(prefixXor.find(remXor) != prefixXor.end()) {
            count += prefixXor[remXor];
        }
        prefixXor[xr]++;
    }
    return count;
}
int main() {
    
    vector<int> arr = {4,2,2,6,4};
    cout<<countSubArraysXorK(arr,6);
    return 0;
}