#include<stdio.h>
int fibo(int);
int table[200] = {0};
int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    printf("%d term of fibobacchi series is : %d",n,fibo(n));
    return 0;
}
int fibo(int n)
{
    if(n==1 || n == 0)
    {
        return n;
    }
    else
    {
        if(table[n] == 0)
        {
            table[n] = fibo(n-1) + fibo(n-2);
            return table[n];            
        }
        else
            return table[n];
    }
}