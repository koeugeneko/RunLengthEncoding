#include <stdio.h>
#include <string.h>
// run length coding project

void encode(const char *in, char *out)
{   
    int repeate = 0;
    for(int i = 0; i <= strlen(in); i++)
    {   
        if(i == 0);
        else if(in[i] == in[i - 1]) repeate++;
        else
        {   
            repeate++;
            char unitOut[sizeof(int) + sizeof(char)]; // add the char and repeat number to output
            sprintf(unitOut, "%d%c", repeate, in[i - 1]);
            strcat(out, unitOut);
            repeate = 0;
        }
    }
}


int main(int argc, char *argv[])
{   
    if(argc <= 2)
    {
        printf("Possibly missing an argument?\n");
        return 1;
    }

    if(!strcmp(argv[1], "encode"))
    {
        printf("Now running encode with string: %s\n", argv[2]);
        char out[1000] = "";
        encode(argv[2], out);
        printf("%s\n", out);
        return 0;
    }
    else if(!strcmp(argv[1], "decode"))
    {

    }
    else 
    {
        return 1;
    }
}
