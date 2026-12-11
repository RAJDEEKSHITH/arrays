#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <algorithm>

using namespace std;
vector<vector<int>> threesumBrute(vector<int> &nums)
{
    int n = nums.size();
    set<vector<int>> st; // set vector to store only unique triplets only;

    for (int i = 0; i < n-2; i++)
    {
        for (int j = i + 1; j < n-1; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                int sum = nums[i] + nums[j] + nums[k];
                if (sum == 0)
                {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

vector<vector<int>> threesumBetter(vector<int> &nums)
{
    int n = nums.size();
    set<vector<int>> triplets; // set vector to store only unique triplets only;
    for (int i = 0; i < n; i++)
    {
        set<int> st;
        for (int j = i + 1; j < n; j++)
        {
            int rem = -(nums[i] + nums[j]);
            if (st.find(rem) != st.end())
            {
                vector<int> temp = {nums[i], nums[j], rem};
                sort(temp.begin(), temp.end());
                triplets.insert(temp);
            }
            st.insert(nums[j]);
        }
    }
    vector<vector<int>> ans(triplets.begin(), triplets.end());
    return ans;
}

    vector<vector<int>> threeSumOpt(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        vector<vector<int>> ans;
        for(int i = 0; i < n-2; i++) {
            if(i > 0 && nums[i] == nums[i-1]) continue;
            int j = i + 1;
            int k = n - 1;
            while(j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if(sum > 0) {
                    k--;
                }
                else if(sum < 0) {
                    j++;
                } 
                else {
                    vector<int> temp = {nums[i],nums[j],nums[k]};
                    ans.push_back(temp);
                    j++;
                    while(j < k && nums[j] == nums[j-1]) {
                        j++;
                    }
                    k--;
                    while(j < k && nums[k] == nums[k+1]) {
                        k--;
                    }
                }
            }
        }
        return ans;      
    }

int main()
{

    vector<int> arr = {-1, 0, 1, 2, -1, -4};
    for (auto row : threeSumOpt(arr))
    {
        for (int val : row)
        {
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}