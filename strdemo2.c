#include <stdio.h>
#include <string.h>
void main()
{
    char name [7] = "madhura";
    char new[100] = "hello ";
    printf("%c", name[6]);
    printf(" length of the string is %d\n", strlen(name));
    strcat(new, name);
    printf("%s",new);
    printf("%zs",strstr(new, "h" ));
}