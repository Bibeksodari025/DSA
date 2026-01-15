#include<stdio.h>
int GCD(int,int);
int main()
{
    int x,y;
    printf("Enter any two numbers: ");
    scanf("%d%d",&x,&y);
    printf("%d",GCD(x,y));
    return 0;
}
int GCD(int x,int y)
{
    if(y == 0)
    {
        return x;
    }
    else
    {
        GCD(y,x%y);
    }
}