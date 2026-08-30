#include<stdio.h>
#include<string.h>

#include"core/functions/power/power.h"
#include"core/state/PC/pc.h"


void echo(){

    char command[2048];
    char echo[] = "echo ";
    fgets(command, sizeof(command), stdin);
    command[strcspn(command, "\n")] = '\0';  // видаляє \n з кінця
    //printf("Length: %zu\n", strlen(command));
    
    if (strncmp(echo, command, 5) == 0){
        if(powerCalc(&pc) >= strlen(command)){
            printf("%s\n", command + 5);
        }else{
            printf("Not enought pc power");
        }
        

    }


}