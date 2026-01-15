#include<stdio.h>
int fibo(int,int);
int table[20];
int main()
{
    int n;
    printf("Enter the number to calculate factorial: ");
    scanf("%d",&n);
    printf("Factorial of %d is %d",n,fibo(n,1));
    return 0;
}
int fibo(int n,int a)
{
    if(n==1)
    {
        return a;
    }
    else
    {
        return fibo(n-1,n*a);
    }
}