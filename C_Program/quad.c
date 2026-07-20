#include <stdio.h>

int convert(const char* str);


int main()
{
    char num[]="12.456845";
    
    printf("%d\n",(convert(num)));
}


int convert(const char* str)
{
    int i=0;
    int deci=0;

    while(str[i]!='\0')
    {
    if(str[i]=='.')
    {
        i++;
        continue;
    }
        deci*=10;
        deci+=(str[i]-'0');
        i++;
    }
    
    
    return (deci);
}