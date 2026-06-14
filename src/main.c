#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>

/* External Functions */
void tokenize(char *input, char *args[]);
void execute_command(char *args[]);


int main()
{
    char input[1024];
    char *args[64];

    printf("\n=====================================\n");
    printf("       ShellForge Bootstrap\n");
    printf("=====================================\n");

    printf("ShellForge PID : %d\n", getpid());
    printf("Parent PID     : %d\n", getppid());

    printf("=====================================\n\n");

    while(1)
    {
        printf("shellforge> ");

        if(fgets(input, sizeof(input), stdin) == NULL)
        {
            break;
        }

        if(strcmp(input, "exit\n") == 0)
        {
            printf("Exiting ShellForge...\n");
            break;
        }

        tokenize(input, args);

        if(args[0] != NULL)
        {
            execute_command(args);
        }
    }

    return 0;
}
