#include <iostream>
#include <vector>
using namespace std;

vector<int> IntersectionOfSortedArrays(vector<int>& a , vector<int> b) {
    vector<int> ans;
    vector<int> visited(b.size(),0);

    for(int i = 0; i < a.size(); i++) {
        for(int j = 0; j < b.size(); j++) {
            if(a[i] == b[j] && visited[j] == 0) {
                ans.push_back(b[j]);
                visited[j] = 1;
                break;
            }
            if(b[j] > a[i]) break;
        }
    }
    return ans;

}

vector<int> IntersectionOfSortedArraysOpt(vector<int>& a , vector<int> b) {
    vector<int> ans;
    int i = 0,j=0;
    while(i < a.size() && j < b.size()) {
        if(a[i] == b[j]) {
            ans.push_back(b[j]);
            i++;
            j++;
        }
         else if(b[j] > a[i]) {
            i++;
         } 
         else{
            j++;
         }
    }
    return ans;

}
int main() {
    
    vector<int> v1 = {1,2,2,3,3,4,5,6};
    vector<int> v2 = {2,3,3,5,6,6,7};
    vector<int> arr = IntersectionOfSortedArraysOpt(v1,v2);
    for(auto x : arr) {
        cout<<x<<' ';
    }
    return 0;
}