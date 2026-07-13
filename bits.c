#define BIT1 0
#if BIT1  

#include <stdio.h>

int main()
{
    unsigned int a=7;
    printf("Pushing one bit = %d\n",(1<<1));
 
    printf("Pushing one bit = %d\n",(1<<2));

    a^=(1u<<1);
    printf("After XOR operation = %d\n",a);

}

#endif

#define EXTRACT 0
#if EXTRACT

#include <stdio.h>

int main()
{
    unsigned int a=0b10110100;
    
    printf("Extracting MSB= %d\n ",(a>>4));

    printf("Extracting LSB = %d\n ",(a&0x0F));
}

/*Output
Extracting MSB= 11
 Extracting LSB = 4
 */
#endif

#define COUNT   0
#if COUNT

#include <stdio.h>

int main()
{
    int num=29,count=0;

    while(num)
    {
        count+=(num&1);
        num=num>>1;
    }

    printf("Number of 1s = %d \n",count);
}

/*Output
Number of 1s = 4 
*/

#endif


#define POWER_2 0
#if POWER_2

#include<stdio.h>

int main()
{
    int num=10; //2*2*2*2*2
    
    if(num && !(num & (num-1)))
    {
        printf("It is power of 2\n");
    }
    else
    {
        printf("It is not power of 2\n");
    }

}

/*Output
It is power of 2
*/

#endif

#define REVERSE_NIBBLE 0
#if REVERSE_NIBBLE

#include <stdio.h>

int main()
{
int num=0b11110001,lsb,msb;

int result=0;

lsb=(num & 0x0F);
msb=(num>>4);

result|=((lsb<<4)|(msb));
//printf("%d\n",msb);
printf("The actual number = %d\n",num);
 printf("The modified number = %d\n",result);
}

#endif

#define REVERSE_BITS    0
#if REVERSE_BITS

#include <stdio.h>

int main()
{
    unsigned int num=0b11110001;
    unsigned int result=0;

    printf("The actual = %d \n",num);

    for(int i=0;i<8;i++)
    {
        result<<=1;
        result|=(num&1);
        num>>=1;
    }
    printf("The result = %d \n",result);
    
}

#endif


#define FIND_POS    0
#if FIND_POS

#include <stdio.h>

int main()
{
    int a=0b0100;
    int pos=0;
    while(a)
    {
        if(!(a & 1))
        {
            pos++;
        }
        a>>=1;
    }
    printf("The position = %d ",pos);
}

/*Output
The position = 2 
*/

#endif

#define MISSING_NUM 0
#if MISSING_NUM

#include <stdio.h>

int main()
{
    int arr[]={1,2,4,5};
    int xor1=0,xor2=0;

    for(int i=1;i<=4;i++)
    {
        xor1^=i;
    }

    for(int i=0;i<4-1;i++)
    {
        xor2^=arr[i];
    }

    printf("%d\n",(xor1^xor2));
}


#endif

#define PALINDROME  0
#if PALINDROME

#include<stdio.h>

int main()
{
    unsigned int a=0b1001;
    unsigned val=a;
    unsigned result=0;

    while (a)
    {
        result<<=1;
        result|=(a & 1);
        a>>=1;
    }
    if(val==result)
    printf("Its a Palindrome\n");
    else
    printf("Its not a Palindrome\n");
    
}

/*Output
Its a Palindrome
*/

#endif

#define CONVERT 0
#if CONVERT

#include <stdio.h>

int main()
{
    int buff[32];
    int num=15,i=0;

    while (num)
    {
        buff[i++]=num%2;
        num/=2;
    }

    for(int  j=i-1;j>=0;j--)
    {
        printf("%d",buff[j]);
    }
    printf("\n");
    
}

#endif

#define CONVERT_EMBEDDED    0
#if CONVERT_EMBEDDED

#include <stdio.h>

int main()
{
    int num=15,result=0;
    for(int i=15;i>=0;i--)
    {
        printf("%d",(num>>i)&1);

    }
    printf("\n");


}

#endif

#define COUNT 0
#if COUNT

#include <stdio.h>

int main()
{
    
int a=1,b=15,result=0,count=0;

    result=(a^b);

    while (result)
    {
        if(result & 1)
        {
            count+=1;
        }
        result>>=1;
    }
    printf("The count is %d \n",count);
    
}
#endif

#define DIVIDE  0
#if DIVIDE

#include <stdio.h>


int main()
{
    int dvd=20,dvs=3,count=0;

    while (dvd>=dvs)
    {
        dvd=dvd-dvs;
        count++;
    }
    printf("The number of times the divisor fits is %d\n",count);
    
}

/*Output
The number of times the divisor fits is 6
Note: This method is very slow
*/

#endif

#define DIVIDE_BITS 0
#if DIVIDE_BITS

#include <stdio.h>

int main()
{
    int dvd=20,dvs=3,result=0;

    for(int i=31;i>=0;i--)
    {
        if((dvd>>i)>=dvs)
        {
            dvd-=(dvs<<i);
            result+=(1<<i);
        }
    }
    printf("The number of divisor in dividend is %d\n",result);
}

#endif


#define ALTERNATE   0
#if ALTERNATE

#include <stdio.h>

int main()
{
    int a=10;

    while(a!=0)
    {
    int curr=a&1;
    a>>=1;
    if(curr==(a&1))
    {
        printf("Not alternating\n");
        return 0;
    }
    
}
printf("Alternating\n");
}

/*Output
Alternating
*/

#endif

#define RIGHT_ZERO  0
#if RIGHT_ZERO

#include <stdio.h>

int main()
{
    int a=1,pos=0;
    while(a)
    {
        if(a & 1)
        {
            a>>=1;
            pos+=1;
        }
        else
        {
            break;
        }
    }
    printf("The right most zero is at Position = %d\n",pos);

}

/*Output
The right most zero is at Position = 1
*/

#endif

#define TRANSITION  1
#if TRANSITION

#include<stdio.h>

int main()
{
    int a=10,b=
}


#endif