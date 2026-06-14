#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

void execute_command(char *args[])
{
    pid_t pid;

    pid = fork();

    if(pid < 0)
    {
        perror("fork failed");
        return;
    }

    /* Child Process */
    if(pid == 0)
    {
        execvp(args[0], args);

        perror("command execution failed");
        return;
    }

    /* Parent Process */
    printf("\n===== PROCESS ID =====\n");
    printf("Parent PID : %d\n", getpid());
    printf("Child PID  : %d\n", pid);
    printf("==========================\n");

    waitpid(pid, NULL, 0);

    printf("\nChild Process %d Completed\n\n", pid);
}
