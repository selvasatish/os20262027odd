#include <stdio.h>
#include <string.h>

int main()
{
    char input[100];

    while(1)
    {
        printf("shellforge> ");

        fgets(input,sizeof(input),stdin);

        if(strcmp(input,"exit\n")==0)
            break;

        char *token;

        token = strtok(input," \n");

        while(token != NULL)
        {
            printf("Token: %s\n",token);

            token = strtok(NULL," \n");
        }
    }

    return 0;
}
