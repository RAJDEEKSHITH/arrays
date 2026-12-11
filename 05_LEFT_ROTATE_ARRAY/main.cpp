#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void leftRotate(vector<int> &arr, int k)
{
    vector<int> temp(k);
    int n = arr.size();
    k %= n;
    for (int i = 0; i < k; i++)
    {
        temp[i] = arr[i];
    }
    for (int i = k; i < n; i++)
    {
        arr[i - k] = arr[i];
    }
    for (int i = n - k; i < n; i++)
    {
        arr[i] = temp[i - (n - k)];
    }
}
void LeftRotate(vector<int> &v, int k)
{
    k = k % v.size();
    reverse(v.begin(),v.end());
    reverse(v.begin(),v.begin()+k+1);
    reverse(v.begin() + k + 1 ,v.end());
  
}

int main()
{
    vector<int> v = {1,2,3,4,5,6,7};
    LeftRotate(v,3);
    for(auto x : v) {
        cout<<x<<" ";
    }
    return 0;
}