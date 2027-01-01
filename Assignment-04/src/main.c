#include <stdio.h>

/**
 * Extra Credit. #define PIE 3.14 gives a name to a value. Before compiling, every PIE
 * in the code is replaced with 3.14. 
 */
#define PIE 3.14 

/**
 * @brief A4) Main function, prompting the user for length of a radius and printing 
 * the area of a circle. 
 * 
 * @param 
 * @returns 0 - success. 
 */
int main(void) {
    double radius = 0.0; 
    printf("Enter the radius of your circle: "); 
    /**
     * scanf returns the number of items it successfully read and stored, as an int. If 
     * the input ends or an error occurs before it read anything, it returns EOF (a 
     * negative number, usually -1). 
     */
    if (scanf("%lf", &radius) == 1 && radius >= 0) { 
        double area = PIE * (radius * radius); 
        printf("The area of your circle is %.5f\n", area); 
    } 
    
    return 0; 
}