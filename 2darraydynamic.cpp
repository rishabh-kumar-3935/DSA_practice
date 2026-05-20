#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,m;
    printf("ENTER THE ROWOF THE MATRIX");
    scanf("%d",&n);
    printf("ENTER THE COLUMNS OF THE MATRIX");
    scanf("%d",&m);

    int **ptr=(int **)malloc(n*sizeof(int *));
    for(int i=0;i<n;i++)
    {
        ptr[i]=(int*)malloc(m*sizeof(int));
    }
    printf("\nenter the matrix elements");

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&ptr[i][j]);

        }

    }
    int s=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        { s=s+ptr[i][j];
            printf("%d",ptr[i][j]);

        }
    printf("\n");
    }
    printf("\n SUM OF ELEMNTS OF MATRIX=%d",s);
}