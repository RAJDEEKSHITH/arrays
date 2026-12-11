#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void markRow(vector<vector<int>>& matrix, int i, int n) {
    for(int j = 0; j < n; j++) {
        if(matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}

void markCol(vector<vector<int>>& matrix, int j, int m) {
    for(int i = 0; i < m; i++) {
        if(matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}

//  brute force marking entir row and col as -1 in first iteration and next iteration marking -1 as 0's
void setZeros(vector<vector<int>>& matrix) { 
    int m = matrix.size();
    int n = matrix[0].size();
    // first iteration marking possbile zeros as -1
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(matrix[i][j] == 0) {
                markRow(matrix,i,n);
                markCol(matrix,j,m);
            }
        }
    }

    // second iteration marking all -1's as 0's
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(matrix[i][j] == -1) {
                matrix[i][j] = 0;
            }
        }
    }
}


void setZeros1(vector<vector<int>>& matrix) { // self approach
    int m = matrix.size();
    int n = matrix[0].size();
    vector<int> rows (m,0);
    vector<int> cols (n,0);
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(matrix[i][j] == 0) {
                rows[i] = 1;
                cols[j] = 1;
            }
        }
    }
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(rows[i]|| cols[j]) {
                matrix[i][j] = 0; 
            }
        }
    }
}

void setZeroesOpt(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    int col0 = 1;
    // First pass: store markers
    for (int i = 0; i < m; i++) {
        if (matrix[i][0] == 0)
            col0 = 0;
        for (int j = 1; j < n; j++) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }
    // Second pass: use markers
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {

            if (matrix[i][0] == 0 || matrix[0][j] == 0)
                matrix[i][j] = 0;
        }
    }
    // Handle first row
    if (matrix[0][0] == 0) {
        for (int j = 0; j < n; j++)
            matrix[0][j] = 0;
    }
    // Handle first column
    if (col0 == 0) {
        for (int i = 0; i < m; i++)
            matrix[i][0] = 0;
    }
}

void setZeroesOptStriver(vector<vector<int>>& matrix) {
    int m = matrix.size();
    int n = matrix[0].size();
    int col0 = 1;
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                if( j != 0) {
                    matrix[0][j] = 0;
                } else {
                    col0 = 0;
                }
            }
        }
    }
    // Second pass: use markers
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {

            if (matrix[i][0] == 0 || matrix[0][j] == 0)
                matrix[i][j] = 0;
        }
    }

    // Handle first row
    if (matrix[0][0] == 0) {
        for (int j = 0; j < n; j++)
            matrix[0][j] = 0;
    }
    // Handle first column
    if (col0 == 0) {
        for (int i = 0; i < m; i++)
            matrix[i][0] = 0;
    }
}

int main() {
    
    vector<vector<int>> matrix = {{0,1,2,0},{3,4,5,2},{1,3,1,5}};
    int m = matrix.size();
    int n = matrix[0].size();
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    setZeroesOptStriver(matrix);
        for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}