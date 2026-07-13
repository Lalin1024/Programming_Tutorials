#include "stdio.h"

int convert(const char*val);
void read_gga(const char *str);
void read_rmc(const char *str);

typedef struct 
{
   char time[20];
    char lat[20];
    char lon[20];
    char speed[10];
    char date[10];
    char status[2];

    char quality[10];
    char satelites[10];
    char hdop[10];
    char alt[10];
}gps;

gps gp1;

int j=0;

int main()
{
  //char str[]="$GPGGA,130233.00,1257.39968,N,07742.00526,E,1,03,19.13,892.6,M,-86.4,M,,*4C\r\n$GPRMC,130235.00,A,1257.39938,N,07742.00428,E,0.219,,300526,,,A*7F\r\n";
  char str[]="$GPRMC,130235.00,A,1257.39938,N,07742.00428,E,0.219,,300526,,,A*7F\r\n$GPGGA,130233.00,1257.39968,N,07742.00526,E,1,03,19.13,892.6,M,-86.4,M,,*4C\r\n";
 int output=0;
int gga_flag=0,rmc_flag=0;

if(str[3]=='G')
{
    gga_flag=1;
read_gga(str);

if(str[j+4]=='R')
{
    rmc_flag=1;
    read_rmc(&str[j+4]);
    //printf("%d\n",j);
}

}

else if(str[3]=='R')
{
    rmc_flag=1;
    read_rmc(str);

    if(str[j+4]=='G')
{
    gga_flag=1;
    read_gga(&str[j+4]);
    //printf("%d\n",j);
}

}

if(gga_flag)
{
    output=convert(gp1.quality);
printf("%d\n",output);

output=convert(gp1.satelites);
printf("%d\n",output);

output=convert(gp1.hdop);
printf("%d\n",output);

output=convert(gp1.alt);
printf("%d\n",output);

gga_flag=0;
printf("From GGA\r\n");

}

if(rmc_flag)
{
    output=convert(gp1.time);
printf("%d\n",output);

output=convert(gp1.lat);
printf("%d\n",output);

output=convert(gp1.lon);
printf("%d\n",output);

output=convert(gp1.speed);
printf("%d\n",output);

output=convert(gp1.date);
printf("%d\n",output);

// output=convert(gp1.status);
printf("%s\n",gp1.status);

printf("From RMC\r\n");
}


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

void read_gga(const char *str)
{
    char *dist=NULL;
    int count=0,k=0;
    j=0;

    while(str[j]!='\n')
    {
        if(str[j]==',')
        {
        count++;
        j++;
        

    switch(count)
    {
        case 6:
        dist=gp1.quality;
            break;
        
        case 7:
        
        dist=gp1.satelites;
            break;


        case 8:
        dist=gp1.hdop;
            break;

        case 9:
        dist=gp1.alt;
        break;

        default:
        dist = NULL;
        break;

    }
    if(dist!=NULL)
    {
    while(str[j]!=',' && str[j]!='\0')
    {
        if(k<=18)
        {
            dist[k++]=str[j];
        }
        j++;
    }
    dist[k] = '\0';
    k=0;
}
        }
else
{
    j++;
}

}

}


void read_rmc(const char *str)
{
    char *dist=NULL;
    int count=0,k=0;

    j=0;
    while(str[j]!='\n')
    {
        if(str[j]==',')
        {
        count++;
        j++;
        

    switch(count)
    {
        case 1:
        dist=gp1.time;
            break;
        
        case 2:
        dist=gp1.status;
            break;

        case 3:
        
        dist=gp1.lat;
            break;


        case 5:
        dist=gp1.lon;
            break;

        case 7:
        dist=gp1.speed;
            break;

        case 9:
        dist=gp1.date;
            break;

        default:
        dist = NULL;
        break;

    }
    if(dist!=NULL)
    {
    while(str[j]!=',' && str[j]!='\0')
    {
        if(k<=18)
        {
            dist[k++]=str[j];
        }
        j++;
    }
    dist[k] = '\0';
    k=0;
}
        }
else
{
    j++;
}

}


}