#include<stdio.h>
int TOH(int,char,char,char);
int main()
{
    int n;
    printf("Enter the number of discs: ");
    scanf("%d",&n);
    printf("\nTotal steps required: %d",TOH(n,'A','C','B'));
    return 0;
}

int TOH(int n,char src,char dest, char temp)
{
    static int count = 0;
    if(n == 1)
    {
        printf("\nMove the disc %d from %c to %c",n,src,dest);
        count++;
    }
    else
    {
        TOH(n-1,src,temp,dest);
        printf("\nMove the disc %d from %c to %c.",n,src,dest);
        count++;
        TOH(n-1,temp,dest,src);
    }
    return count;
}