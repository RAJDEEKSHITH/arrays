#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<int> replaceElementsBrute(vector<int>& arr) {
    vector<int> ans(arr.size());
    int n = arr.size();
    if(n==0) return {};
    for(int i = 0; i < n;i++) {
        int maxi=0;
        for(int j = i+1; j < n; j++) {
            maxi = max(arr[j],maxi);
        }
        ans[i] = maxi;
    }
    ans[n-1] = -1;
    return ans;
    
}
vector<int> replaceElementsOpt(vector<int>& arr) {
        int n = arr.size();
        if(n == 0) return {};
        int maxi = -1;
        for(int i = n-1; i >= 0 ; i--) {
            int temp = arr[i];
            arr[i] = maxi;
            maxi = max(temp,maxi);
        }
        return arr;
    
}

vector<int> replaceElementsTypeBBruteForce(vector<int>& arr) {
    vector<int> ans;
    int n = arr.size();
    if(n==0) return {};
    for(int i = 0; i < n;i++) {
        bool leader = true;
        for(int j = i+1; j < n; j++) {
            if(arr[j] > arr[i]) {
                leader =false;
                break;
            }
        }
        if(leader) ans.push_back(arr[i]);
        
    }
    return ans;
    
}
vector<int> replaceElementsTypeBOpt(vector<int>& arr) {
    vector<int> ans;
    int n = arr.size();
    if(n==0) return {};
    int maxi = INT_MIN;
    for(int i = n-1; i >= 0;i--) {
        if(arr[i] > maxi) {
            ans.push_back(arr[i]);
            maxi = arr[i];
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
    
}

int main() {
    
    vector<int> nums = {17,18,5,4,6,1};
    vector<int> nums1 = {10,22,12,3,0,6};
    for(int x : replaceElementsTypeBOpt(nums1)) {
        cout<<x<<' ';
    }
    return 0;
}