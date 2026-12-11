#include <iostream>
#include <vector>

using namespace std;

int maxProfit(vector<int>& prices) {
    int ans = 0;
    int minPrice = prices[0];
    for(int price : prices) {
            int profit = price - minPrice;
            ans = max(ans,profit);
            minPrice = min(minPrice,price);
    }
    return ans;
}

int main() {
    vector<int> arr = {7,1,5,3,6,4};
    cout<<maxProfit(arr);
    return 0;
}