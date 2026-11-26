#include<stdio.h>
int main()
{
    int a[100],i,n,*p;
    p=a;
    printf("enter no of array values :");
    scanf("%d",&n);
    printf("enter array \n");
    for(i=0;i<n;i++)
scanf("%d",p+i);
printf("enter n element to search\n");
scanf("%d",& n);
for(i=0;i<n;i++)
{
    if(*(p+i)== n)
    {
        printf("element found at position %d",i+1);
        break;
    }
}
if(i==n)
    printf("element not found");        

    return 0;

}