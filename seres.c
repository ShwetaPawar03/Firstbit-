#include <stdio.h>

int main()
{
    int n, i, num=0, sum=0;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        num = num * 10 +1;
         printf("%d",num);
        sum =sum + num;
       
    }


    printf("\nSum = %d", sum);

    return 0;
}