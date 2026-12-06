#define XOR 0
#if XOR
#include <stdio.h>

int main()
{
    int arr[]={3,1,5,2};
    int x1=0,x2=0,n=5;
    for(int i=1;i<=n;i++)
    {
        x1^=i;
    }

    for(int j=0;j<n-1;j++)
    {
        x2^=arr[j];
    }

    printf("The missin value is %d\r\n",x1^x2);
}

#endif

#define TWONUMBERS  1   
#if TWONUMBERS
#include <stdio.h>

int main()
{
    int arr[]={1,6,2,4};
    int x1=0,x2=0,n=6;
    for(int i=1;i<=n;i++)
    {
        x1^=i;
    }

    for(int j=0;j<n-1;j++)
    {
        x1^=arr[j];
    }

    int mask= x1 &(-x1);
    int a=0,b=0;

    printf("%d\n",mask);

    for(int i=1;i<=n;i++)
    {
        if(mask & i)
        {
            a^=i;
        }
        else
        {
            b^=i;
        }
    }

    for(int i=0;i<n-2;i++)
    {
        if(arr[i] & mask)
        {
            a^=arr[i];
        }
        else
        {
            b^=arr[i];
        }
    }

    printf("The missin values are %d and %d\r\n",a,b);
}

#endif