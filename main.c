#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char name[20];
    printf("Who are you?\n");
    scanf("%s",name);
    printf("Hellow, %s\n",name);

    int h=0,t=0;
    printf("Tossing a coin...\n");
    srand(time(NULL));
    for(int i=1;i<=3;i++)
    {
        int result = rand() % 2;
        printf("Round %d: ",i);
        if(result==0)
        {
            h++;
            printf("Heads\n");
        }
        else
        {
            t++;
            printf("Tails\n");
        }
    }
    printf("Heads: %d, Tails: %d\n", h, t);
    if(h>t)
    {
        printf("%s won",name);
    }
    else
    {
        printf("%s lost",name);
    }
    return 0;
}