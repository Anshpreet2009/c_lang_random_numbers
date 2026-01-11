#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));  //Generates a random seed everytime so that numbers are unique everytime the function is run

    int min = 1;
    int max = 6;

    int randomNum = (rand() % (max - min + 1)) + min;  //Formula

    printf("%d", randomNum);

    return 0;
}

