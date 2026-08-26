#include <stdlib.h>


#include"core/state/PC/pc.h"
#include"ui/cli/menu/menu.h"

int main(){
    Pc pc = {
        .processor = {1, 400},
        .ram = {1024, malloc(1024)},
    };

    menu();

    free(pc.ram.memory);
    return 0;
}