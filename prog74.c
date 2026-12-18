#include <stdio.h>
//A pointer is a variable that stores the address of another variable.
int main()
{
    int x = 10;
    int *p; //*-> Dereferencing operator, int *p means 'p' is the pointer to an integer.
    *p = x; //&-> Address-of operator
    //int *p = &x;
    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", &x);
    printf("Value of p = %p\n", p);
    printf("Value pointed by p = %d\n", *p); // *p means access the value stored at the address contained in 'p'
    return 0;
}