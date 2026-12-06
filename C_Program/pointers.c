#define Pointers 0
#if Pointers

#include <stdio.h>

int main()
{
    
int a=10;

int *p=&a;

printf("The value is %d\n",a);
printf("The address is %p\n",&a);
printf("The adress stored is %p\n",p);
printf("The value using pointer is %d\n",(++*p));

return 0;
}


/*Output
The value is 10
The address is 0x7ffcf00128bc
The adress stored is 0x7ffcf00128bc
The value using pointer is 11
*/

#endif

#define change_value 0
#if change_value

#include <stdio.h>

int main()
{
    int a=10;

    int *p=&a;

    printf("The value before chnging = %d\n",a);

    *p=25;
    printf("The value after changing = %d\n",a);

    return 0;
}

/*Output
The value before chnging = 10
The value after changing = 25
*/

#endif


#define PointerArithmetic 0
#if PointerArithmetic

#include <stdio.h>

int main()
{
    int arr[]={10,20,30};
    int *p=arr;

    printf("%d\n",*p);
    printf("%d\n",*(++p));
    printf("%d\n",*(p+1));
return 0; 
}

/*Output
10
20
30
*/
#endif

#define pointer_to_string 0
#if pointer_to_string

#include <stdio.h>

int main()
{
    const char *name="Novel Office2";

    //printf("%s\n",name);
    while(*name!='\0')
    {
        printf("%c",*(name++));
    }

    printf("\n");

    return 0;
}

/*Output
Novel Office2
*/

#endif


#define array_pointer 0
#if array_pointer

#include <stdio.h>

int main()
{
    const char *arr[]={"Anirudh","Sahil","Babu","Lalin"};

    for(int i=0;i<4;i++)
    {
    printf("%s\n",arr[i]);
    }
    return 0;
}

/*Output
Anirudh
Sahil
Babu
Lalin
*/

#endif

#define void_pointer 0
#if void_pointer

#include <stdio.h>

int main()
{
    int a=24;
    
    void *p=NULL;

    p=&a;
    printf("%d\n",*(int *)p);
    return 0;
}

#endif

#define removing 0
#if removing

#include<stdio.h>

int remove_byte(int *buff,int len,int target)
{
    int write=0,read=0;
    for(read;read<len;read++)
    {
        if(buff[read]!=target)
        {
            buff[write]=buff[read];
            write++;
        }
    }
    return write;
}

int main()
{
int arr[]={14,24,25,24,26,27,24};
int len=7;
int final=remove_byte(arr,len,24);

for(int i=0;i<final;i++)
{
    printf("%d\n",arr[i]);
}

}

#endif


#define removing_duplicates 0
#if removing_duplicates

#include<stdio.h>

int remove_byte(int *buff,int len,int target)
{
    int write=0,read=0;
    for(read;read<len;read++)
    {
        if(buff[read]!=target)
        {
            buff[write]=buff[read];
            write++;
        }
    }
    return write;
}

int main()
{
int arr[]={14,24,25,24,26,27,24};
int len=7;
int final=remove_byte(arr,len,24);

for(int i=0;i<final;i++)
{
    printf("%d\n",arr[i]);
}
}

#endif

#define reverseArray    0
#if reverseArray

#include<stdio.h>

void reverse(int *arr,int len)
{
    int temp=0;
    for(int i=0;i<len/2;i++)
    {
        temp=*(arr+i);
        *(arr+i)=*(arr+(len-1-i));
        *(arr+(len-1-i))=temp;
    
    }
}

int main()
{
    int arr[]={10,20,30,40,50,60};
    int len=6;
    reverse(arr,len);

for(int i=0;i<len;i++)
{
    printf("%d\n",arr[i]);
}
}

#endif

#define reverseTwoPointers  0
#if reverseTwoPointers

#include<stdio.h>

void reverse(int *arr,int len)
{
    int temp=0;
    int *start=arr,*stop=(arr+(len-1));

    while(start<=stop)
    {
      temp=*start;
      *start=*stop;
      *stop=temp;
      start++;
      stop--;
    }
}

int main()
{
    int arr[]={10,20,30,40,50,60,70};
    int len=7;
    reverse(arr,len);

for(int i=0;i<len;i++)
{
    printf("%d\n",arr[i]);
}
}

/**Output
 60
50
40
30
20
10
 */

#endif

#define reverseString   1
#if reverseString

#include <stdio.h>

void reverse_string(char *str)
{
    if(str == NULL || *str == '\0')
        return;

    char *start = str;
    char *stop = str;
    char temp;

    // Find the null terminator
    while(*stop != '\0')
    {
        stop++;
    }

    // Point to the last character
    stop--;

    // Reverse the string
    while(start < stop)
    {
        temp = *start;
        *start = *stop;
        *stop = temp;

        start++;
        stop--;
    }
}

int main()
{
    char str[] = "Embedded";

    printf("Before: %s\n", str);

    reverse_string(str);

    printf("After: %s\n", str);

    return 0;
}

#endif

#define own_strlen  0
#if own_strlen

#include<stdio.h>

size_t my_strlen(const char *str)
{
    const char *count=str;

    while(*count!='\0')
    {
        count++;
    }
    return count-str;
}

int main()
{
    char str[] = "Embedded Firmware";

    size_t len=my_strlen(str);

    printf("%zu\n",len);
}

#endif