#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    int q;

    printf("dimmi il numero di processi che vuoi creare\n\r");
    scanf("%d", q);

    for (int i =0; i < q; i++) {
        pid_t pd = fork();

        wait(NULL);
        printf("il mio pid è %d, il pid di mio padre è %d, il numero progressivo mio è %d", getpid(), getppid(), i);
    }

    return 0;
}