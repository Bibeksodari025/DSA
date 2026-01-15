#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    
}
int fact(int n,int i)
{
    if(n == 0 || n == 1 )
    {
        return 0;
    }
    else 
       return fact(n*i,i++);
}