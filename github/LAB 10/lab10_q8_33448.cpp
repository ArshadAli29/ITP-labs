#include<iostream>
using namespace std;
bool magicSquare(int mat [3][3]){
    int sum=0;
        for(int j=0; j<3; j++)
        sum += mat[0][j];
        for (int i = 0; i < 3; i++)
        {
            int rowsum=0;
            for(int j=0; j<3; j++){
                rowsum += mat[i][j];
            }
            if (rowsum != sum)
            {
                return false;
            }
          }
          for (int j = 0; j <3; j++)
          {
            int colsum;
            for (int i = 0; i < 3; i++)
            {
                colsum += mat[i][j];
            }
            if (colsum != sum)
            return false;
         }
          int diag1 = mat[0][0] + mat[1][1] + mat[2][2];
          int diag2 = mat[0][2] + mat[1][1] + mat[2][0];
          if (diag1 != sum || diag2 != sum)
          {
            return false;
          }
          return true;
        }
        int main() {
    int mat[3][3];

    cout << "Enter 3x3 matrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> mat[i][j];
        }
    }

    if (magicSquare(mat)) {
        cout << "All rows, columns, and diagonals have the same sum.\n";
    } else {
        cout << "They do not have the same sum.\n";
    }
}