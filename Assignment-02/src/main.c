#include <stdio.h>

/**
 * @brief A2) Main function, printing integer, float, and char variables. 
 * 
 * @param 
 * @returns 0 - success. 
 */
int main(void) {
    int intValue = 5; 
    float floatValue = 3.14; 

    /**
     * There are multiple ways to declare a character string in C:
     * -----------------------------------------------------------
     * char a[] = "Hello";                      // Size is C determined.
     * char b[20] = "Hello";                    // Size is user specified. 
     * char c[] = {'H', 'E', 'L', 'L', 'O'};    // Same as a. 
     * const char *d = "Hello";                 // Pointer to a read-only string. 
     */
    char stringValue[] = "Hello, World!"; 
    
    /** 
     * The common format specifiers in C, using printf:  
     * ------------------------------------------------
     * char:        %c
     * string:      %s
     * int:         %d
     * float:       %f
     * double:      %f
     * bool:        %d
     */
    printf("%d is an integer!\n%f is a float!\n%s is a char!\n", 
           intValue, floatValue, stringValue);

    return 0; 
}