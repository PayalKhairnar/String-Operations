#include <stdio.h>

int my_strcmp(const char *str1, const char *str2);
int my_strlen(const char *str);

int main() {
    const char expected_username[] = "Payal_Khairnar";
    const char expected_password[] = "PA2829"; 
    
    char input_username[50];
    char input_password[50];
    const int MAX_PASS_LENGTH = 6; 

    printf("==========================================\n");
    printf("  Social Media Login System (C Project)\n");
    printf("==========================================\n");
    
    printf("Enter Username: ");
    scanf("%s", input_username);

    if (my_strcmp(input_username, expected_username) == 0) {
        
        printf("\n[STATUS] Username: MATCHED. Proceeding to password entry.\n");

        printf("Enter Password (Must be max %d chars): ", MAX_PASS_LENGTH);
        scanf("%s", input_password);

        int pass_len = my_strlen(input_password);
        
        printf("\n--- Validation Report ---\n");
        printf("Entered Password Length: %d\n", pass_len);
        
        if (pass_len <= MAX_PASS_LENGTH) {
            printf("Length Check: PASSED. (%d <= %d)\n", pass_len, MAX_PASS_LENGTH);
            
            if (my_strcmp(input_password, expected_password) == 0) {
                printf("Password Match: PASSED.\n");
                printf("\n>>> ACCESS GRANTED. Welcome, %s! <<<\n", expected_username);
            } else {
                printf("Password Match: FAILED.\n");
                printf("\n>>> LOGIN FAILED: Incorrect password. <<<\n");
            }
            
        } else {
            printf("Length Check: FAILED. Password is too long.\n");
            printf("\n>>> LOGIN FAILED: Password exceeded the %d character limit. <<<\n", MAX_PASS_LENGTH);
        }

    } else {
        printf("\n[STATUS] Username: NOT FOUND.\n");
        printf("\n>>> LOGIN FAILED: Username '%s' does not exist. <<<\n", input_username);
    }

    printf("==========================================\n");
    return 0;
}

int my_strcmp(const char *str1, const char *str2) {
    int i = 0;
    
    while (str1[i] != '\0' && str2[i] != '\0') {
        
        if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
        i++;
    }

    return str1[i] - str2[i];
}

int my_strlen(const char *str) {
    int count = 0;
    
    while (str[count] != '\0') {
        count++;
    }
    return count;
}
