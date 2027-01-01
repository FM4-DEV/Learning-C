#include <stdio.h>

/** 
 * @brief A5) Main function, prompting user for number of seconds and converting the 
 * duration into hours, minutes, and remaining seconds. 
 */
int main(void) {
    int seconds = 0; 
    printf("Enter the amount of seconds: ");
    scanf("%d", &seconds); 

    float hours = (int)(seconds / 3600); 
    float minutes = (int)(seconds - (hours * 3600))/60; 
    float remaining = (int)(seconds - (hours * 3600) - (minutes * 60)); 

    /**
     * Extra Credit. Make sure the Hours, Minutes, and Seconds print with no decimal
     * places. 
     */
    printf("%d seconds is equal to %.0f hours, %.0f minutes, and %.0f seconds.\n", 
           seconds, hours, minutes, remaining);
    
    return 0; 
}