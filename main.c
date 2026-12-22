#include "libpyc.h"

int main(void)
{
    str name = input("Enter Your Name: ");
    int age = int(input("Enter Your Age: "));
    print(len(name));
    print(name);
    print(len(age));
    print(age);
}