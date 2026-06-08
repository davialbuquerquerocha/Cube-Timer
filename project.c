#include <stdio.h> 
#include <time.h>

int main (void){
    
    time_t seconds_solve;
    localtime(&seconds_solve);
    time_t t; 
    localtime(&t);
    
    seconds_solve = difftime(seconds_solve, t);
    
    printf("seconds %lld\n", (long long)seconds_solve);

    return 0;
}