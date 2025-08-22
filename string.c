include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc < 2)  // if no string is given
    {
        printf("Usage: %s <string>\n", argv[0]);
        return 1;
    }

    char *name = argv[1];  // string from execution
    int len = strlen(name);

    printf("Input string: %s\n", name);
    printf("Size of string is: %d\n", len);

    printf("Characters in the string are:\n");
    for (int i = 0; i < len; i++)
    {
        printf("%c\n", name[i]);
    }

    return 0;
}
