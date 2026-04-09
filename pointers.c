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

#define void_pointer 1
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