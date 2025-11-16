#include<stdio.h>
#include<time.h>

void main()
{
    time_t tm;
    
    time(&tm);
    
    printf("Current Date/Time = %s\n\n\n", ctime(&tm));
    
    int rows, i, j, k;
    
    printf("Input Total Row : ");
    
    scanf("%d", &rows);
    
    printf("\n\n");
    
    
    //first loop for printing all rows
    
    for (i = rows; i >= 1; i--)
    {
        // first inner loop for writing white spaces
        for (j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // second inner loop for printing numbers in decreasing order
        for (k = i; k >= 1; k--)
        {
            printf("%d", k);
        }

        // third inner loop for printing numbers in increasing order
        for (k = 2; k <= i; k++)
        {
            printf("%d", k);
        }

        printf("\n");
    }
}
