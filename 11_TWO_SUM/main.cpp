#include <iostream>
#include <vector>
#include <map>

using namespace std;

vector<int> twoSumBruteForce(vector<int>&nums,int target) {
    for(int i = 0; i < nums.size(); i++) {
        for(int j = i+1; j < nums.size(); j++) {
            int sum = nums[i] + nums[j];
            if(sum == target) {
                return {i,j};
            }
        }
    }
    return {-1,-1};
}

vector<int> twoSumBruteOpt(vector<int>&nums,int target) {
    map<int,int> mp;
    for(int i = 0; i < nums.size(); i++) {
        int rem = target-nums[i];
        if(mp.find(rem) != mp.end()) {
            return {mp[rem],i};
        }
        mp[nums[i]] = i;
    }
    return {-1,-1};
}

int main() {
    
    vector<int> arr = {3,2,4};
    for(auto x : twoSumBruteOpt(arr,7)) {
        cout<<x<<" ";
    }
    return 0;
}