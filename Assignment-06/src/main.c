#include <stdio.h>

/**
 * @brief A6) Main function, prompting user for a numerator and denominator and 
 * displaying whether there is a remainder.
 * 
 * @param 
 * @returns 0 - success. 
 */
int main(void) {
    int numerator = 0, denominator = 0;
    printf("Enter a numerator: ");
    scanf("%d", &numerator);

    printf("Enter a denominator: "); 
    if (scanf("%d", &denominator) == 1 && (denominator != 0)) {
        if (numerator % denominator == 0) {
            printf("There is NOT a remainder!\n"); 
        } else {
            printf("There is a remainder!\n");
        }
    } else { 
        printf("Error: Check denominator input.\n"); 
    }
    
    return 0; 
}