
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the number of rows and columns : ");
    scanf("%d",&n);

    int matrix[n][n];
    for(int i = 0 ; i <n; i++){
        printf("Enter %d row : ",i+1);
        for(int j = 0 ; j <n; j++){
            scanf("%d",&matrix[i][j]);
            if(matrix[i][j]>100 || matrix[i][j]<-100){
                printf("Error Number is not between -100 and 100");
                j--;
            }
        }
    }

    int left=0,right =0;

    for(int i = 0 ; i < n; i++){
        left += matrix[i][i];
        right += matrix[i][n-1-i];
    }

    printf("%d",abs(left-right));

    return 0;
}
