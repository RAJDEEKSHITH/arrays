#include <iostream>
#include <vector>
#include <map>

using namespace std;

int longestSubArrayWithSumKN3(vector<int>& nums, int k) {
    int Maxlength = 0;
    for(int i = 0; i< nums.size(); i++) {
        for(int j = i; j < nums.size(); j++) {
            int sum = 0;
            for(int k = i; k <= j; k++) {
                sum += nums[k];
            }
            if(sum == k) {
                Maxlength = max(j-i + 1,Maxlength);
            } 
        }
    }
    return Maxlength;
}

int longestSubArrayWithSumKN2(vector<int>& nums, int k) {
    int maxLen = 0;
    for(int i = 0; i< nums.size(); i++) {
        int sum = 0;
        for(int j = i; j < nums.size(); j++) {
            sum+=nums[j];
            if(sum == k) {
                maxLen = max(j-i+1,maxLen);
            }
        }
    }
    return maxLen;
}


// the below solution is optimal for negatives,postives,zeros
int longestSubArrayWithSumKN1(vector<int>& nums, int k) {
    int maxLen = 0;
    map<int,int> prefixSum;
    int sum = 0;
    for(int i = 0; i< nums.size(); i++) {
        sum+= nums[i];
        if(sum == k) {
            maxLen = max(i+1,maxLen);
        }
        int remSum = sum -k;
        if(prefixSum.find(remSum) != prefixSum.end()) {
            int len = i - prefixSum[remSum];
            maxLen = max(len,maxLen);
        }
        if(prefixSum.find(sum) == prefixSum.end()) {
            prefixSum[sum] = i;
        }

    }
    return maxLen;
}

// the below solution optimal only if array contains zeros and positives
int longestSubArrayWithSumKN1Pos(vector<int>& nums, int k) {
    int maxLen = 0;
    int sum = 0;
    int left = 0;
    int right = 0;
    while(right < nums.size()) {
        sum+= nums[right];
        while(left <= right && sum > k) {
            sum-= nums[left];
            left++;
        }
          if(sum == k) {
            maxLen = max(right-left+1,maxLen);
        }
        right++;
    }
    return maxLen;

}

int longestSubArrayWithSumKN1PosB(vector<int>& nums, int k) {
    int maxLen = 0;
    int sum = nums[0];
    int left = 0;
    int right = 0;
    while(right < nums.size()) {
        while(left <= right && sum > k) {
            sum-=nums[left];
            left++;
        }
        if(sum == k) {
            maxLen = max(right-left+1,maxLen);
        }
        right++;
        if(right < nums.size()) {
            sum+=nums[right];
        }
    }
    return maxLen;

}



int main() {
    vector<int> nums1 = {1,2,3,1,1,1,1,4,2,3};
    vector<int> nums2 = {2,0,0,3};

    // cout<<longestSubArrayWithSumKN2(nums1,3);
    cout<<longestSubArrayWithSumKN1Pos(nums2,3);
    return 0;
}