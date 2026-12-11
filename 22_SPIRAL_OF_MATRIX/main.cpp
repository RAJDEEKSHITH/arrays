#include <iostream>
#include <vector>
using namespace std;

void spiral(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();

    int top = 0; // first row
    int bottom = m-1; // last row

    int left = 0; // first column
    int right = n-1;  // last column
    

    while(top <= bottom && left <= right) {
        for(int j = left; j <= right;j++) {
            cout<<matrix[top][j]<<" ";
        }
        cout<<endl;
        top++;
        for(int i = top; i <= bottom; i++) {
                cout<<matrix[i][right]<<" ";
            }
            cout<<endl;
            right--;

        if(top <= bottom) {
            for(int j = right; j >= left; j--) {
                cout<<matrix[bottom][j]<<" ";
            }
            cout<<endl;
            bottom--;
        }

        if(left <= right) {

            for(int i = bottom; i >= top; i--) {
                cout<<matrix[i][left]<<" ";
            }
            cout<<endl;
            left++;
        }
    }
}
int main() {
    
    vector<vector<int>> matrix = {{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20}};
    spiral(matrix);
    
    return 0;
}