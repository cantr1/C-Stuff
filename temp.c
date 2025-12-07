#include <stdio.h>

int main(void) {
  float c, f;
  char choice;

  while (1) {
    printf("\n1: C -> F  2: F -> C  3: Exit\nChoose a number: ");
    scanf(" %c", &choice);
    switch (choice) {
      case '1':
        printf("Enter Celsius Temp: ");
        scanf("%f", &c);
        f = c * 9.0/5.0 + 32;
        printf("Degrees F: %f", f);
        break;
      case '2':
        printf("Enter F Temp: ");
        scanf("%f", &f);
        c = (f - 32) * 5.0/9.0;
        printf("Degrees C: %f", c);
        break;
      case '3':
        return 0;
      default:
        printf("Invalid choice\n");
    }
  }
  return 0;
}
