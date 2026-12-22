#include <stdio.h>
int main()
{
    int a[10][10], b[10][10], sum[10][10], mul[10][10], trans[10][10];
    int n, i, j, k;
    printf("Enter order of square matrices: ");
    scanf("%d", &n);
    printf("Enter elements of Matrix A ");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of Matrix B ");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            mul[i][j] = 0;
            for (k = 0; k < n; k++) {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("Sum of matrices\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    printf("Multiplication of Matrices\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
    printf("Transpose of Matrix \n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", mul[j][i]);
        }
        printf("\n");
    }
    return 0;
}
