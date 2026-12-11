#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;
// this is better appraoch, bruteforce takes O(N^4) time complexity
vector<vector<int>> fourSumBetter(vector<int>& nums,int target) {
    int n = nums.size();
    set<vector<int>> quads;
    for(int i = 0; i < n-2; i++) {
        for(int j = i + 1; j < n-1; j++) {
            set<long long> st;
            for(int k = j + 1; k < n; k++) {
                long long sum = 1LL * nums[i] + nums[j] + nums[k];
                long long rem = target - sum;
                if(st.find(rem) != st.end()) {
                    vector<int> temp = {nums[i],nums[j],nums[k],static_cast<int>(rem)};
                    sort(temp.begin(), temp.end());
                    quads.insert(temp);
                }
                st.insert(nums[k]);
            }
        }
    }
    vector<vector<int>> ans(quads.begin(),quads.end());
    return ans;
}

vector<vector<int>> fourSumOpt(vector<int>& nums,int target) {

    sort(nums.begin(),nums.end());
    int n = nums.size();
    vector<vector<int>> ans;

    for(int i = 0; i < n-3; i++) {
        if(i > 0 && nums[i] == nums[i-1]) continue;
        for(int j = i + 1; j < n-2; j++) {
            if(j > i + 1 && nums[j] == nums[j-1]) continue;
            int k = j + 1;
            int l = n - 1;
            while(k < l) {
                long long sum = 1LL* nums[i] + nums[j] + nums[k] + nums[l];
                if(sum < target) {
                    k++;
                }
                else if(sum > target) {
                    l--;
                } else {
                    vector<int> temp = {nums[i],nums[j],nums[k],nums[l]};
                    ans.push_back(temp);
                    k++;
                    while(k < l && nums[k] == nums[k-1]) {
                        k++;
                    }
                    l--;
                    while(k < l && nums[l] == nums[l+1]) {
                        l--;
                    }
                }
            }
        }
    }
    return ans;
}

int main() {
    
    vector<int> arr = {1,0,-1,0,-2,2};

    for(auto row : fourSumOpt(arr,0)) {
        for(int val : row) {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}