#include <stdlib.h>
#include <stdio.h>
#define NUMBER 300000

/*特定の目が何回出るのか*/
int probablity(int n, int a[])
{
    int count, i;
    count=0;
    for(i=0;i<NUMBER;i++)
        if(a[i]==n)
            count++;
    return count;
}

int main(void)
{
    int r, i, j;
    int saikoro[NUMBER];
    for(i=0;i<NUMBER;i++){
        int r = (rand()%6)+1;
        saikoro[i] = r;
    }
    for(j=1;j<=6;j++)
        printf("probablity of roaling a %d: %d/%d\n", j, probablity(j, saikoro), NUMBER);
    return 0;
}