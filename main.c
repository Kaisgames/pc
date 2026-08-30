#include <stdlib.h>
#include<stdio.h>

#include"core/state/PC/pc.h"
#include"ui/cli/menu/menu.h"
#include"core/functions/power/power.h"

int main(){
    pc.ram.memory = malloc(1024);
    //printf("%i\n", powerCalc(&pc));
    menu();

    free(pc.ram.memory);
    return 0;
}