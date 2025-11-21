
#include <stdio.h>
#include <stdlib.h>
#include<time.h>

int main()
{
   
//srand(time(0));

int num_aleatorio = rand () % 16 + 10;

printf("O numero gerado é %d\n", num_aleatorio);
    return 0;
}
