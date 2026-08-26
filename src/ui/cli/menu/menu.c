#include<stdio.h>
#include<string.h>

void menu(){
    char command[2048];
    char echo[] = "echo";
    fgets(command, sizeof(command), stdin);
    command[strcspn(command, "\n")] = '\0';  // видаляє \n з кінця
    if (!strncmp(echo, command, 4)){

        printf("%s\n", command + 5);
    }
    
}

// функці string.h позирити поділити ввід