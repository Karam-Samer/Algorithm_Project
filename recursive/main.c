#include <stdio.h>
#include <stdlib.h>

void assign_values (  int n ,int matrix[n][n] , int row , int col){
    if (row == n)
        return; // Base case

    int value;

    printf("Enter %d row %d col : ", row + 1 , col + 1);
    scanf("%d", &value);


    if (value >= 100 || value <= -100) {
        printf("Error Number is not between -100 and 100. Re-enter: ");
        assign_values(n, matrix,  row, col);
        return;
    }

    matrix[row][col] = value;

    if (col + 1 < n) {
        assign_values(n, matrix,  row, col+1);
    } else {
        assign_values(n, matrix,  row+1, 0);
    }
}

int calculateDiagonals(int n, int matrix[n][n], int i, int *left, int *right) {
    if (i == n) {
        return (*left > *right) ? *left : *right;
    }

    *left += matrix[i][i];
    *right += matrix[i][n - 1 - i];

    return calculateDiagonals(n, matrix, i + 1, left, right);
}

int main() {
    int n;
    printf( "Enter the number of rows and columns ( number >= 2 ): " );
    scanf("%d", &n);
    while( n < 2 ) {
        printf( "Enter the number to be greater than or equal one\n" );
        printf( "Enter the number of rows and columns ( number >= 2 ): " );
        scanf("%d", &n);
    }


    int matrix[n][n];
    assign_values (n , matrix ,  0 , 0);

    int left = 0;
    int right = 0;

    int max_diagonal = calculateDiagonals( n , matrix , 0 , &left , &right );

    printf("The Absolute Difference is: %d\n", abs(left - right));
    printf("Left Diagonal: %d, Right Diagonal: %d\n", left, right);
    printf("The Greater Diagonal Sum is: %d\n", max_diagonal);

    return 0;
}
