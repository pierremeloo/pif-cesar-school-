#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int dado1;
    int dado2;
    int dado3;

    srand(time(0));

    dado1 = rand() % 6 + 1;
    dado2 = rand() % 6 + 1;
    dado3 = rand() % 6 + 1;

    printf("Dado 1: %d\n", dado1);
    printf("Dado 2: %d\n", dado2);
    printf("Dado 3: %d", dado3);

    return 0;
}
