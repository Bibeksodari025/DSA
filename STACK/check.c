#include<stdio.h>
#include<string.h>
int main()
{
    char str[20] = "12 13 + 15 -";
    char *token = strtok(str, " ");
    int i = 1;
    while(token != NULL)
    {
        printf("Token: %c\n", token[0]);
        token = strtok(NULL, " ");
    }
    return 0;
}