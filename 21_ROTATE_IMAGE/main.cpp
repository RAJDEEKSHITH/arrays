#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;


// m by n matrix - this works for both square and rectangular matrices
vector<vector<int>> rotateImageBr(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();

    vector<vector<int>> ans(n, vector<int>(m));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            ans[j][m - 1 - i] = matrix[i][j];
        }
    }
    return ans;
}

// optimal for n * n matrix
vector<vector<int>> rotateImageOptSq(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();

    for(int i = 0; i < m-1; i++) {
        for(int j = i + 1; j < n; j++) {
            swap(matrix[i][j],matrix[j][i]);
        }
    }

    for(auto &row : matrix) {
        reverse(row.begin(),row.end());
    }
    return matrix;
}

// optimal for m * n matrix is brute force, 
// for m * n we cannot do swapping in place we need to create
// extra 2d vector with n rows and m cols for given m rows and n cols and copy into it


int main() {
    

    vector<vector<int>> rectMatrix = {{1,2,3,4},{5,6,7,8}};
    vector<vector<int>> sqMatrix = {{1,2,3},{5,6,7},{8,9,10}};

    vector<vector<int>> arr = rotateImageBr(rectMatrix);
    int m = arr.size();
    int n = arr[0].size();

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}