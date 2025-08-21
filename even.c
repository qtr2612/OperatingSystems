#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void handleHup (int signum){
    printf("Ouch!\n");
}

void handleInt (int signum){
    printf("Yeah!\n");
}

int main(int argc, char *argv[]){
    if (argc != 2){
        printf("Usage: %s <number_of_evens>\n", argv[0]);
        return 1;
    }

    signal(SIGHUP, handleHup);
    signal(SIGINT, handleInt);

    int n = atoi(argv[1]);
    if (n <= 0){
        return 1;
    }

    for (int i = 0; i < n * 2; i++){
        if (i % 2 == 0){
            printf("%d\n", i);
            sleep(5);
        }
    }
    return 0;
}
