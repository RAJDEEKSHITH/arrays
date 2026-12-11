#include <iostream>
#include <vector>

using namespace std;

// type -1 : same no of positive and negative numbers
vector<int> rearrangeArrayBrute(vector<int>& nums) {
    vector<int> ans(nums.size());
    vector<int> pos;
    vector<int> neg;
    int n = nums.size();
    for(int val : nums) {
        if(val > 0) pos.push_back(val);
        else neg.push_back(val);
    }
    for(int i = 0; i < n/2; i++) {
        ans[2*i] = pos[i];
        ans[2*i+1] = neg[i];
        
    }
    return ans;
}

// type -2 : no of positives and negatives are not equal
vector<int> rearrangeArrayBruteTypeB(vector<int>& nums) {
    vector<int> ans(nums.size());
    vector<int> pos;
    vector<int> neg;
    int n = nums.size();
    for(int val : nums) {
        if(val > 0) pos.push_back(val);
        else neg.push_back(val);
    }
    if(pos.size() > neg.size()) {
        for(int i = 0; i < neg.size(); i++) {
            ans[2*i] = pos[i];
            ans[2*i+1] = neg[i];
        }
        int idx = neg.size() * 2;
        for(int i = neg.size(); i < pos.size(); i++) {
            ans[idx++] = pos[i];
        }
    } else  {
        for(int i = 0; i < pos.size(); i++) {
            ans[2*i] = pos[i];
            ans[2*i+1] = neg[i];
        }
        int idx = pos.size() * 2;
        for(int i = pos.size(); i < neg.size(); i++) {
            ans[idx++] = neg[i];
        }
    }
    return ans;
}

vector<int> rearrangeArrayOpt(vector<int>& nums) {
    vector<int> ans(nums.size());
    int pos = 0;
    int neg = 1;
    for(int val : nums) {
        if(val > 0) {
            ans[pos] = val;
            pos += 2;
        } else {
            ans[neg] = val;
            neg+=2;
        }
    }
    
    return ans;
}


int main() {
    
    // vector<int> arr = {3,1,-2,-5,2,-4};
    vector<int> arr = {3,1,-2,-5,2,-4,7,8,9,11};
    // vector<int> ans = rearrangeArrayBrute(arr);
    vector<int> ans = rearrangeArrayBruteTypeB(arr);
    for(int x : ans) {
        cout<<x<<' ';
    }
    return 0;
}