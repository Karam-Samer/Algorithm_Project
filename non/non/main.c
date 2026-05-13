#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the number of rows and columns: ");
    scanf("%d", &n);

    int matrix[n][n];
    for (int i = 0; i < n; i++) {
        printf("Enter row %d: ", i + 1);
        for (int j = 0; j < n; j++) {
            do {
                scanf("%d", &matrix[i][j]);
                if (matrix[i][j] > 100 || matrix[i][j] < -100)
                    printf("Error: must be between -100 and 100. Re-enter: ");}
            while (matrix[i][j] > 100 || matrix[i][j] < -100);}}

    int left = 0, right = 0;

    for (int i = 0; i < n; i++) {
        left  += matrix[i][i];
        right += matrix[i][n - 1 - i];}

    printf("Left diagonal  = %d\n", left);
    printf("Right diagonal = %d\n", right);
    printf("Absolute difference = %d\n", abs(left - right));

    return 0;
}
