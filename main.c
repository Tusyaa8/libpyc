#include <stdio.h>
#include "libpyc.h"

int main(void)
{
    str name = input("Enter Your Name: ");
    int age = int(input("Enter Your Age: "));
    print("Hello ",name);
    print("Your age is",age);
}