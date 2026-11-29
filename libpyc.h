#ifndef libpyc
#define libpyc

typedef char *str;

str input(char prompt[]);

void printString(char *promt);

void printInt(int promt);

int parseInt(str chacacters);


#define print(x) _Generic((x), \
    str: printString,           \
    int: printInt              \
)(x)

#define int(...) parseInt(__VA_ARGS__)


#endif