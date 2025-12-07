#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int num;
    printf("ENTER NUM: ");
    scanf("%d", &num);
    printf("DECIMAL: %9d\n", num); // can put an integer between '%' to specify terminal width
    printf("HEX:     %9X\n", num);
    return 0;
}