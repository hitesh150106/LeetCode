#include <iostream>
#include <vector>
using namespace std;

int diagonalSum(vector<vector<int>>& mat) {

    int n = mat.size();
    int sum = 0;
    int m = (n-1)/2;

    for(int i=0; i<n; i++){
        sum += mat[i][i];
        sum += mat[i][n-1-i];
    }

    if(n % 2 != 0) sum -= mat[m][m];
    return sum;
}

int main(){

    vector<vector<int>> mat = {{1,2,3},
              {4,5,6},
              {7,8,9}};

    cout << diagonalSum(mat);          

    return 0;
}