#include<stdio.h>
int main()
{
    int j=2,num,i=1,s;
    printf("enter the no:");
    scanf("%d",&num);

    for(i=1;i<=num;i++)
{
    for(s=num;s>=i;s--)
    {
        printf(" ");
    }
    for(j=1;j<=i;j++)
    {
        printf("* ");
    }
    printf("\n");
}
    return 0;
}