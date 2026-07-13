#define DUPLICATE1 0
#if DUPLICATE1
#include <stdio.h>

int main()
{
    int num[]={1,2,3,3,1};
    int ori[]={0};
    for(int i=0;i<5;i++)
    {
        for(int j=(i+1);j<5;j++)
        {
            if(num[i]==num[j])
            {
                printf("Duplicate detected %d\r\n",num[i]);
            }
        }
    }
}

/*This checks every other element i the array so time complexity is more*/

#endif

#define BUBBLE 0
#if BUBBLE

#include <stdio.h>

int main()
{
    int arr[]={1,5,7,8,3,2};
    int temp;
    for(int i=0;i<6-1;i++)
    {
        for(int j=0;j<6-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;     
            }
        }
    }

    for(int i=0;i<6;i++)
    {
        printf("%d\n",arr[i]);
    }

}


#endif


#define SELECTION 1
#if SELECTION

#include <stdio.h>

int main()
{
    int arr[]={1,5,7,8,3,2};

    for(int i=0;i<6-1;i++)
    {
        int min=i;
        for(int j=i+1;j<6;j++)
        {
            if(arr[j]<arr[min])
            {
                min=j;
            }
        }

        int temp=arr[min];
    arr[min]=arr[i];
    arr[i]=temp;

    }
    
for(int k=0;k<6;k++)
{
    printf("%d\t",arr[k]);
}

}


#endif