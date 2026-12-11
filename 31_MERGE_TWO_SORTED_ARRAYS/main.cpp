#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void merge(vector<int>& arr1, vector<int>& arr2) {
    int n1 = arr1.size();
    int n2 = arr2.size();
    vector<int> ans(n1+n2);
    int idx = 0;
    int i = 0,j= 0;
    while(i < n1 && j < n2) {
        if(arr1[i] <= arr2[j]) {
            ans[idx++]= arr1[i++];
        } else{
            ans[idx++]= arr2[j++];
        }
    }
    while(i < n1) {
        ans[idx++]= arr1[i++];
    }
    while(j < n2) {
        ans[idx++]= arr2[j++];        
    }
    for(int i = 0; i < n1 + n2; i++) {
        if(i < n1) {
            arr1[i] = ans[i];
        } else {
            arr2[i-n1] = ans[i];
        }
    }
}


// without using extra space

// optimal solution type - 1 : 
void MergeOpt1(vector<int>& arr1,vector<int>& arr2) {
    int n1 = arr1.size();
    int n2 = arr2.size();
    int left = n1 - 1;
    int right = 0;
    while(left >= 0 && right < n2 ) {
        if(arr1[left] > arr2[right]) {
            swap(arr1[left],arr2[right]);
            left--;
            right++;
        }
        else {
            break;
        }
    }
    sort(arr1.begin(),arr1.end());
    sort(arr2.begin(),arr2.end());
}

void swapGreater(vector<int>& arr1, vector<int>& arr2,int left,int right) {
    if(arr1[left] > arr2[right]) {
        swap(arr1[left],arr2[right]);
    }
}
// optimal solution type -2 : based on principle of shell sort - Gap method
void MergeOpt2(vector<int>& arr1,vector<int>& arr2) {
    int n1 = arr1.size();
    int n2 = arr2.size();
    int len = n1 + n2;
    int gap = (len / 2) + (len % 2); // take the ceil value
    while(gap) {
        int left = 0;
        int right = left + gap;
        while(right < len) {
            // this condition applies when we are in arr1 and arr2
            if(left < n1 && right >= n1) {
                swapGreater(arr1,arr2,left,right-n1);
            }
            // when left and right both in arr2 
            else if(left >= n1) {
                swapGreater(arr2,arr2,left-n1,right-n1);
            }
            // when left and rignt both inarr1 
            else {
                swapGreater(arr1,arr1,left,right);
            }
            left++;
            right++;
        }  
        if(gap == 1) break;
        gap = (gap / 2) + (gap % 2); // this gives ceil value
    }
}



int main() {
    vector<int> arr1 = {1,3,5,7};
    vector<int> arr2 = {0,2,4,6};
    MergeOpt2(arr1,arr2);
    for(int val : arr1) {
        cout<<val<<" ";
    }
    cout<<endl;
    for(int val : arr2) {
        cout<<val<<" ";
    }
    return 0;
}