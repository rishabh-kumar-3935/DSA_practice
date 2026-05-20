#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int x[n][n];
    int y[n][n];
    int z[n][n];
    printf("ENTER TEH VALUE OF MATRIX X:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &x[i][j]);
        }
    }
    printf("ENTER THE VALUE OF MATRIX Y:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &y[i][j]);
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //        z[i][j]=x[i][j]+y[i][j];
    //     }
    // }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            for (int k = 0; k < n; k++)
            {
                z[i][j] += x[i][k] * y[k][j];
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", z[i][j]);
        }
        printf("\n");
    }
    return 0;
}