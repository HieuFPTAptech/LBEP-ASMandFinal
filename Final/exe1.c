#include <stdio.h>
// 1.1.a
void displayArrayWithFor(char Array[], int size) {
    printf("\n===== 1.1.a - Using FOR loop =====\n");
    for (int i = 0; i < size; i++) {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
    }
}

// 1.1.b
void displayArrayWithWhile(char Array[], int size) {
    printf("\n===== 1.1.b - Using WHILE loop =====\n");
    int i = 0;
    while (i < size) {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
        i++;
    }
}

// 1.1.c
void displayArrayWithDoWhile(char Array[], int size) {
    printf("\n===== 1.1.c - Using DO-WHILE loop =====\n");
    int i = 0;
    do {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
        i++;
    } while (i < size);
}

// 1.2
void findCharPosition(char Array[], int size, char searchChar) {
    printf("\n===== 1.2 - Finding position of '%c' =====\n", searchChar);
    int found = 0;
    
    for (int i = 0; i < size; i++) {
        if (Array[i] == searchChar) {
            printf("Character '%c' found at position: %d\n", searchChar, i + 1);
            found = 1;
            break;
        }
    }
    
    if (!found) {
        printf("Character '%c' not found in the array.\n", searchChar);
    }
}

int main() {
    char Array[6] = {'A', 'p', 't', 'e', 'c', 'h'};
    int size = 6;
    
    printf("========== EXERCISE 1 - ARRAY OPERATIONS ==========\n");
    
    // 1.1.a
    displayArrayWithFor(Array, size);
    
    // 1.1.b
    displayArrayWithWhile(Array, size);
    
    // 1.1.c
    displayArrayWithDoWhile(Array, size);
    
    // 1.2
    findCharPosition(Array, size, 'p');
    
    printf("\n========== END OF PROGRAM ==========\n");
    
    return 0;
}