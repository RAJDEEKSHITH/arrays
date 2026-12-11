#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> ans;
        int n = intervals.size();
        ans.push_back(intervals[0]);
        for(int  i  = 1; i < n; i++) {
            if(intervals[i][0] <= ans.back()[1]) {
                // vector<int> temp = {ans.back()[0],max(ans.back()[1],intervals[i][1])};
                // ans.pop_back();
                // ans.push_back(temp);
                ans.back()[1] = max(ans.back()[1], intervals[i][1]); // this one line is same as above 3 lines
            } else {
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }

int main() {
    
    vector<vector<int>> arr = {{1,3},{2,6},{8,9},{9,11},{8,10},{2,4},{15,18},{16,17}};

    
    for(auto row : mergeIntervals(arr)) {
        for(int val : row) {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}