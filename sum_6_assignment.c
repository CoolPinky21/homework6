
#include<stdio.h>
#include<stdlib.h>
#include<sys/wait.h>
#include<unistd.h>
#include <signal.h>
#include <string.h>

/* handler for SIGINT and SIGTERM */
static void signal_handler(int signo)
{

    if (signo == SIGTERM)
    {
        printf("Caught SIGTERM!\n");
        signal(SIGTERM, SIG_DFL);
    }

}

int main ()
{
    printf("\n Process ID is (%d) \n", getpid());


    if( signal(SIGINT, SIG_IGN) == SIG_ERR )
    {
        fprintf(stderr, "Cannot handle SIGINT!\n");
        exit(-1);
    }

    if( signal(SIGTERM, signal_handler) == SIG_ERR )
    {
        fprintf(stderr, "Cannot handle SIGTERM!\n");
        exit(-1);
    }
    sleep(20);
    double sum;
    double arg1;
    double arg2;

    while(1){
        printf("\nEnter two numbers (-1 then -1 to exit): ");
        scanf("%lf %lf", &arg1, &arg2);
        printf("\n");

        if((arg1 == -1) && (arg2 == -1)){
            exit(-1);
        }
        sum = arg1 + arg2;
        printf("\nThe sum is (%f)\n", sum);
    };
}

