#include <cstdio>
#include <iostream>
#include <stdio.h>
#include <print>
#include <stdlib.h>
#include <string>
#include <unistd.h>
#include <sys/wait.h>

using namespace std;

//max length for input and arguments
//pretty hardcoded. lol
#define MAX_INPUT 1024
#define MAX_ARGS 1000

//welcome banner function
void printBanner() {
    printf("welcome to Kshell. by ammar");
}
//function to print current working directory
void printDir() {
    char cwd[1024];

    //get the directory like fbi
    //if it fails then rethink life choices
    if (getcwd(cwd, sizeof(cwd)) == NULL) {
        perror("getcwd is fucked...."); //prints family freindly error
        return; //exits function safely
    }

    //display current working directory
    print("\nDir: %s", cwd);
}
//todo : complete the rest by sunday
