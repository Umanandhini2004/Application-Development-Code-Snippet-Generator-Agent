Here's a C code snippet to reverse a string with detailed explanation:

## Method 1: Using Two Pointers (In-place reversal)

```c
#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int start = 0;
    int end = strlen(str) - 1;
    char temp;
    
    // Swap characters from both ends moving towards center
    while (start < end) {
        // Swap characters at start and end positions
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        
        // Move pointers towards center
        start++;
        end--;
    }
}

int main() {
    char str[] = "Hello World";
    
    printf("Original string: %s\n", str);
    
    reverseString(str);
    
    printf("Reversed string: %s\n", str);
    
    return 0;
}
```

## Method 2: Using Recursion

```c
#include <stdio.h>
#include <string.h>

void reverseStringRecursive(char str[], int start, int end) {
    char temp;
    
    // Base case: when start >= end, stop recursion
    if (start >= end) {
        return;
    }
    
    // Swap characters at start and end positions
    temp = str[start];
    str[start] = str[end];
    str[end] = temp;
    
    // Recursive call with updated positions
    reverseStringRecursive(str, start + 1, end - 1);
}

int main() {
    char str[] = "Programming";
    int length = strlen(str);
    
    printf("Original string: %s\n", str);
    
    reverseStringRecursive(str, 0, length - 1);
    
    printf("Reversed string: %s\n", str);
    
    return 0;
}
```

## Method 3: Creating a New Reversed String

```c
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* createReversedString(const char* original) {
    int length = strlen(original);
    
    // Allocate memory for reversed string
    char* reversed = (char*)malloc((length + 1) * sizeof(char));
    
    if (reversed == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    
    // Copy characters in reverse order
    for (int i = 0; i < length; i++) {
        reversed[i] = original[length - 1 - i];
    }
    
    // Add null terminator
    reversed[length] = '\0';
    
    return reversed;
}

int main() {
    const char original[] = "C Programming";
    char* reversed;
    
    printf("Original string: %s\n", original);
    
    reversed = createReversedString(original);
    
    if (reversed != NULL) {
        printf("Reversed string: %s\n", reversed);
        free(reversed); // Don't forget to free allocated memory
    }
    
    return 0;
}
```

#