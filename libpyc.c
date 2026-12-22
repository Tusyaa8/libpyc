#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "libpyc.h"

int lenString(str characters)
{
    return strlen(characters);
}

int lenInt(int characters)
{
    int length = 0;
    while (characters > 0)
    {
        length++;
        characters /= 10;
    }
    return length;
}


int parseInt(str characters)
{
    if (characters == NULL || *characters == '\0')
    {
        fprintf(stderr, "Runtime Error: Empty or NULL string provided.\n");
        abort();
    }
    int result = 0,i = 0;
    while(characters[i] != '\0')
    {
        char buffer = characters[i];
        if (!isdigit(buffer))
        {
            fprintf(stderr, "Runtime Error: Non Integers are string provided.\n");
            abort();
        }
        result = result * 10 + (buffer - 48);
        i++;
    }
    return result;
}

#undef int
#undef print

typedef char  *str;

typedef struct node
{
    char character;
    struct node *link;
}node;

void printString(char *promt)
{
    printf("%s\n",promt);
}
void printInt(int promt)
{
    printf("%d\n",promt);
}

char* input(char promt[])
{
    int size = 0;
    

    node *ptr = NULL;

    printf("%s",promt);
   
    
    char ch = getchar();
    while(ch != '\n')
    {
        node *string = malloc(sizeof(node));
        if (string == NULL)
        {
            free (ptr);
            return NULL;
        }
        string->character = ch;
        string->link = ptr;
        ptr = string;
        size++;
        ch = getchar();
    }
    
    
    char *result = malloc(size + 1);
    result[size] = '\0';
    for (int i = size - 1; i >= 0; i--)
    {
        node *temp = ptr;
        result[i] = ptr->character;
        ptr = ptr->link;
        free(temp);
    }

    free(ptr);

    return result;
}
