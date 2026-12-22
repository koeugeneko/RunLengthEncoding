#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void encode(char *in, char *out)
{   
    int repeate = 0;
    for(int i = 1; i <= strlen(in); i++) // i = 1 to skip the in[-1]
    {   
        if(in[i] == in[i - 1]) repeate++;
        else
        {   
            repeate++;
            char unitOut[sizeof(int) + sizeof(char)];
            sprintf(unitOut, "%d%c", repeate, in[i - 1]);
            strcat(out, unitOut);
            repeate = 0;
        }
    }
}

void decode(char *in, char *out)
{   
    char *orginalPointer = NULL;
    char *nextPointer = NULL;
    for(int i = 0; i <= strlen(in); i++)
    {       
        // phraseing
        orginalPointer = &in[i];
        long repeat = strtol(in, &nextPointer, 10);
        for(int j = 0; j < repeat; j++)
        {
            sprintf(out, "%c", *nextPointer);
        }
        i += (nextPointer - orginalPointer);
    }
    sprintf(out, "\0");
}

// TOOD file IO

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
        char out[sizeof(argv[2]) * 100] = ""; // idk what will the size be
        decode(argv[2], out);
        printf("%s\n", out);
    }
    else return 1;
    return 0;

}
