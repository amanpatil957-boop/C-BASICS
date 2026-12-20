
#include <stdio.h>
#include <math.h>

int main() {

    int original, remainder, num, temp;
    int sum = 0, digit = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;
    temp = num;

  
    while (temp > 0) {
        digit++;
        temp = temp / 10;
    }

    temp = num;


    while (temp > 0) {
        remainder = temp % 10;
        sum += pow(remainder, digit);
        temp = temp / 10;
    }

    if (sum == original) {
        printf("%d is an Armstrong number", original);
    } else {
        printf("%d is not an Armstrong number", original);
    }

    return 0;
}
