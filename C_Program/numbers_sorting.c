#define int_str 0
#if int_str

#include <stdio.h>

int main()
{
    char buff[6]={0};
    int num=0123;
    char temp[5]={0};
    int i=0;
printf("%d\n",num);
    while(num!=0)
    {
        buff[i++]=(num%10)+'0';
        num/=10;
    }

    printf("%s\n",buff);
    for(int j=i;j>=0;j--)
    {
        temp[i-j]=buff[j-1];
    }

    printf("%s\n",temp);
}

#endif

#define float_str 0
#if float_str
#include <stdio.h>
int main()
{
    char buff[6]={0};
    float a=12.4556;
    char temp[6]={0};
    int num=0,i=0;
    float frac;

    num=(int)a;
    frac=num-a;

    while(num!=0)
    {
        buff[i++]=((num%10)+'0');
        num/=10;
    }
    
    for(int j=i;j>=0;j--)
    {
        temp[i-j]=buff[j-1];
    }
    int k=i;
    temp[k++]='.';
    temp[k]='\0';



    printf("%s\n",temp);
}

#endif

#define BUBBLE 0
#if BUBBLE

#include <stdio.h>

int main()
{
    int arr[]={5,4,2,9,7,8,2,6};

    for(int i=0;i<8-1;i++)
    {
        for(int j=0;j<8-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

for(int k=0;k<8;k++)
{
    printf("%d\t",arr[k]);
}
printf("\r\n");
}

#endif


#define SELECTION   0
#if SELECTION

#include <stdio.h>

int main()
{
    int arr[]={5,7,8,9,3,1,4};
    for(int i=0;i<7-1;i++)
    {
        int min=i;
        for(int j=i+1;j<7;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[min];
        arr[min]=temp;
    }

for(int k=0;k<7;k++)
{
    printf("%d\t",arr[k]);
}
printf("\r\n");

}

#endif

#define INSERTION   0
#if INSERTION

#include <stdio.h>

int main()
{
    int arr[]={5,7,8,9,3,1,4};

    for(int i=1;i<7;i++)
    {
        int key=arr[i];
        int j=i-1;

        while(j>=0 && arr[j]>key)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }

    for(int k=0;k<7;k++)
{
    printf("%d\t",arr[k]);
}
printf("\r\n");
}


#endif

#define MISSING 0   //For one number
#if MISSING

#include <stdio.h>

int main()
{
    int arr[]={1,5,4,3};

    int n=5,x1=0,x2=0;

    for(int i=1;i<=n;i++)
    {
        x1^=i;
    }
    for(int j=0;j<n-1;j++)
    {
        x1^=arr[j];
    }

    printf("The missing value is %d\r\n",x1);
}


#endif

#define MISSING_2   1
#if MISSING_2

#include <stdio.h>

int main()
{
    int arr[]={1,6,4,2};

    int n=6,x1=0;

    for(int i=1;i<=n;i++)
    {
        x1^=i;
    }
    for(int j=0;j<n-2;j++)
    {
        x1^=arr[j];
    }

    int mask= x1 & (-x1);

    int a=0,b=0;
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

    for(int j=0;j<n-2;j++)
    {
        if(mask & arr[j])
        {
            a^=arr[j];
        }
        else
        {
            b^=arr[j];
        }
    }

    printf("The missing numbers are %d and %d\n",a,b);
}



#endif