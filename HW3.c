//homework 3, CMSC 313, Section 6, 2025
#include <stdio.h>
void matmult(int result[3][3], int first[3][3], int second[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            result[i][j] = 0;
            for(int k = 0; k < 3; k++){
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
}
void matadd (int result[3][3], int first[3][3], int second[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            result[i][j] = first[i][j] + second[i][j];
        }
    }
}

int main(){
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{1, 2, 0}, {3, 4, 5}, {0, 6, 7}};

    int mAB[3][3];
    int aAB[3][3];

    matmult(mAB, A, B);
    matadd(aAB, mAB, A);

    printf("    [%d %d %d]          [%d %d %d]\n", A[0][0],A[0][1],A[0][2], B[0][0],B[0][1],B[0][2]);
    printf("A = |%d %d %d|     B =  |%d %d %d|\n", A[1][0],A[1][1],A[1][2], B[1][0],B[1][1],B[1][2]);
    printf("    [%d %d %d]          [%d %d %d]\n\n", A[2][0],A[2][1],A[2][2], B[2][0],B[2][1],B[2][2]);

    printf("        [%d %d %d]\n", aAB[0][0],aAB[0][1],aAB[0][2]);
    printf("A*B+A = |%d %d %d|\n", aAB[1][0],aAB[1][1],aAB[1][2]);
    printf("        [%d %d %d]\n", aAB[2][0],aAB[2][1],aAB[2][2]);
}