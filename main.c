#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {

    int processi;
    do {
        printf("quanti processi vuoi?\n");
        scanf("%d", &processi);
    } while (processi < 1 || processi > 100);

    pid_t ritorno;

    for (int i = 0; i < processi; i++) {
        ritorno = fork();
        if (ritorno == -1) {
            exit(-1);
        }
        if (ritorno == 0) {
            printf("proprio id %d\n", getpid());
            printf("pid padre %d\n", getppid());
            printf("processo filgio n %d\n\n", i+1);
            exit(0);
        }
        wait(NULL);
    }

    return 0;
}