#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    int q;
    printf("quanti processi vuoi creare\n\r");
    scanf("%d", &q);
    fflush(stdin);

    for (int i = 0; i < q; i++) {
        pid_t pd = fork();
        if (pd == -1) {
            printf("errore nella creazione del processo\n\r");
            wait(NULL);
            exit(1);
        } else if (pd == 0) {
            printf("il mio pid e' %d, il pid di mio padre e' %d, sono il processo numero %d\n\r", getpid(), getppid(), i+1);
            return 0;
        }
    }
    wait(NULL);

    printf("pid del processo padre %d", getpid());

    return 0;
}