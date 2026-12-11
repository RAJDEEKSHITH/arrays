#include <iostream>
#include <vector>
using namespace std;

vector<int> majorityElement(vector<int>& nums) {
    vector<int> ans;
    int n = nums.size();
    int threshold = n / 3;
    int count1 = 0, count2 = 0;
    int candidate1=0,candidate2=0;

    for(int val : nums) {
        if(val == candidate1) {
            count1++;
        } 
        else if(val == candidate2) {
            count2++;
        }
        else if(count1 == 0) {
            candidate1 = val;
            count1 = 1;
        }
        else if(count2 == 0) {
            candidate2 = val;
            count2 = 1;
        } else {
            count1--;
            count2--;
        }
    }
        count1 = 0;
        count2= 0;
      for(int val : nums) {
            if(val == candidate1) count1++;
            else if(val == candidate2) count2++;
        }
      if(count1 > threshold) {
        ans.push_back(candidate1);
      }
      if(count2 > threshold) {
        ans.push_back(candidate2);
      }
    return ans;
}

int main() {
    
    vector<int> arr = {1,1,1,3,3,2,2,2};
    for(int val : majorityElement(arr)) {
        cout<<val<<" ";
    }
    return 0;
}