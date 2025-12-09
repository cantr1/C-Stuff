#include <stdio.h>
#include <stdlib.h>

typedef enum
{
    TEA,
    COFFEE,
    BEER,
} Menu;

enum list
{
    JAN,
    FEB,
    MAR,
};

int main()
{
    unsigned students=250U;
    unsigned long long worldPop=7000000000ULL;
    printf("%12u | Students\n");
    printf("%12u | World Pop\n\n");

    double plankConstant = 6.626E-34;

    printf("%12.3E | Three Digits of Precision\n", plankConstant);

    Menu kelly = BEER;
    printf("   Kelly chose: %12d\n", kelly);

    enum list month = MAR;
    printf("   Chosen month: %12d\n", month + 1);

    return EXIT_SUCCESS;
}