#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief (Easy Mode.) Allocate an arbitrary amount of indices to char array.  
 * 
 * @param 
 * @returns 
 */
void easyMode(void) {
    char firstName[50];                     // Set an arbitrary size of 50. 
    char lastName[50]; 
 
    printf("Enter your first name: "); 
    scanf("%49s", firstName);               // Read one word, up to 49 characters.  
    printf("Enter your last name: "); 
    scanf("%49s", lastName);                // 50-character is the '\0'. 
    printf("Hello %s %s!\n", firstName, lastName);

    int c; 
    while ((c = getchar() != '\n' && c != EOF)) { };
}

/**
 * @brief (Extra Credit.) Dynamically allocate the array size based on length of user 
 * input. 
 * 
 * @param 
 * @returns
 */
void extraCredit(void) {
    char *firstName = NULL; 
    char *lastName = NULL; 
    size_t capacityFirstName = 0; 
    size_t capacityLastName = 0; 

    printf("Enter your first name: ");
    /**
     * getline(&firstName, &capacityFirstName, stdin)
     * ----------------------------------------------
     * &firstName: where to store the address of the text. 
     * &capacityFirstName: where to store how many bytes are allocated. 
     * stdin: read from the keyboard.  
     */ 
    if (getline(&firstName, &capacityFirstName, stdin) != -1) {
        firstName[strcspn(firstName, "\n")] = '\0'; 
    }
    printf("Enter your last name: "); 
    if (getline(&lastName, &capacityLastName, stdin) != -1) {
        lastName[strcspn(lastName, "\n")] = '\0'; 
    }
    printf("Hello %s %s!\n", firstName, lastName);   
    
    free(firstName); 
    free(lastName); 
}

/**
 * @brief A3) Main function, prompting user for first and last name and then printing
 * a welcome message.
 * 
 * @param 
 * @returns 0 - success.
 */
int main(void) {
    easyMode();
    extraCredit();

    return 0; 
}