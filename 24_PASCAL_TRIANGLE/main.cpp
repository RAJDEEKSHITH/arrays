#include <iostream>
#include <vector>
using namespace std;

int ncr(int n,int r) {
    if(r > n) return 0;
    r = min(r,n-r);
    long long res = 1;
    for(int i = 0; i < r; i++) {
        res = res * (n-i)/(i+1);
    }
    return res;
}

int getRowColEleInPascalTriangle(int row,int col) {
    return ncr(row-1,col-1);
}

vector<int> generateNthRowPascal(int n) {
    vector<int> row;
    int ans = 1;
    row.push_back(ans);
    for(int i = 1; i < n; i++) {
        ans = ans*(n-i)/i;
        row.push_back(ans);
    }
    return row;
}

int main() {
    
    // cout<<ncr(10,8)<<endl;
    for(int val : generateNthRowPascal(6)) {
        cout<<val<<" ";
    }
    return 0;
}