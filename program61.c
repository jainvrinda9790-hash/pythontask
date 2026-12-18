#d functionA()
{
    static int countA = 0;
    countA++;
    printf("Function A called: %d times\n", countA);
}

vinclude <stdio.h>
voioid functionB()
{
    static int countB = 0;
    countB++;
    printf("Function B called: %d times\n", countB);
}

int main()
{
    functionA();
    functionB();
    functionA();
    functionA();
    functionB();
    functionB();
    return 0;
}