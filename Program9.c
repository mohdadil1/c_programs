//String handling: 
//a.  function to reverse the string in reverse and display it. (Strings) 
//b.  function to concatenate the two strings without using strcat. (Strings) 
//c.  function to find the length of the string. 
#include <stdio.h>

// Function to reverse a string
void reverseString(char s[]) {
    int i = 0, j = 0;
    char temp;

    while (s[j] != '\0') 
        j++;        // find length
    j--;            // last index

    while (i < j) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }

    printf("Reversed string: %s\n", s);
}

// Function to concatenate strings
void concatenateStrings(char s1[], char s2[]) {
    int i = 0, j = 0;

    while (s1[i] != '\0') 
        i++;  // move to end of s1

    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    printf("Concatenated string: %s\n", s1);
}

// Function to find string length
int stringLength(char s[]) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

int main() {
    char str1[100], str2[50];

    // Reverse a string
    printf("Enter a string to reverse: ");
    gets(str1);
    reverseString(str1);

    // Concatenate two strings
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    concatenateStrings(str1, str2);

    // Length of string
    printf("Enter a string to find its length: ");
    gets(str1);
    int len = stringLength(str1);
    printf("Length: %d\n", len);

    return 0;
}
// End of program
/// This program includes functions to reverse a string, concatenate two strings without using strcat,
/// and find the length of a string. It prompts the user for input and displays the results accordingly.
// End of code
