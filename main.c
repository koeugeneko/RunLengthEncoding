#include <stdio.h>
#include <string.h>
// run length coding project

void encode(const char *in, char *out)
{   
    int repeate = 0;
    for(int i = 1; i <= strlen(in); i++) // i = 1 to skip the in[-1]
    {   
        if(in[i] == in[i - 1]) repeate++;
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

void decode(const char *in, char *out)
{   
    for(int i = 1; i <= strlen(in); i++)
    {   
       
    }
    // phraseing
    // sprintf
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
        char out[sizeof(argv[2]) * 2] = "";
        encode(argv[2], out);
        printf("%s\n", out);
    }
    else if(!strcmp(argv[1], "decode"))
    {
        printf("Now running decode with string: %s\n", argv[2]);
        char out[sizeof(argv[2]) * 2] = "";
        decode(argv[2], out);
        printf("%s\n", out);
    }
    else return 1;
    return 0;

}
