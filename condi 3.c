#include<stdio.h>
int main()
{
    int a,b;
    printf("enter three numbers to check the greatest of all\n")
    scanf('%d%d%d",&a,&b,&c);
        ((a>b)&&(a>c))?printf("%d is the greatest",a):((b>c)&&(b>a))?printf("%d is the greatest",b):printf("%d is the greatest",c);
        return 0;
        )