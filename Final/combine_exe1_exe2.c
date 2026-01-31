#include <stdio.h>
#include <string.h>
// 1.1.a
void displayArrayWithFor(char Array[], int size) {
    printf("\n===== Using FOR loop =====\n");
    for (int i = 0; i < size; i++) {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
    }
}

// 1.1.b
void displayArrayWithWhile(char Array[], int size) {
    printf("\n===== Using WHILE loop =====\n");
    int i = 0;
    while (i < size) {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
        i++;
    }
}

// 1.1.c
void displayArrayWithDoWhile(char Array[], int size) {
    printf("\n===== Using DO-WHILE loop =====\n");
    int i = 0;
    do {
        printf("The element %d of the array is %c\n", i + 1, Array[i]);
        i++;
    } while (i < size);
}

// 1.2
void findCharPosition(char Array[], int size, char searchChar) {
    printf("\n===== Finding position of '%c' =====\n", searchChar);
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

// 2.1
typedef struct {
    char roomName[50];
    int roomNo;
} ClassRoom;

// 2.2
void inputClassRooms(ClassRoom classRooms[], int size) {
    printf("\n========== ENTER CLASS ROOM INFORMATION ==========\n");
    
    for (int i = 0; i < size; i++) {
        printf("\n--- Class Room %d ---\n", i + 1);
        
        printf("Enter Room name: ");
        fgets(classRooms[i].roomName, 50, stdin);
        // Xóa ký tự xuống dòng
        classRooms[i].roomName[strcspn(classRooms[i].roomName, "\n")] = '\0';
        
        printf("Enter Room No: ");
        scanf("%d", &classRooms[i].roomNo);
        
        while (getchar() != '\n');
    }
}

// 2.3 
void displayClassRooms(ClassRoom classRooms[], int size) {
    printf("\n========== CLASS ROOM LIST ==========\n");
    
    for (int i = 0; i < size; i++) {
        printf("Room name: %s\n", classRooms[i].roomName);
        printf("Room no: %d\n", classRooms[i].roomNo);
        
        if (i < size - 1) {
            printf("...\n");
        }
    }
}


void displayMenu() {
    printf("\n");
    printf("╔═══════════════════════════════════════════════════╗\n");
    printf("║                     APTECH                        ║\n");
    printf("╠═══════════════════════════════════════════════════╣\n");
    printf("║  1. Exercise 1.1.a - Display array using FOR      ║\n");
    printf("║  2. Exercise 1.1.b - Display array using WHILE    ║\n");
    printf("║  3. Exercise 1.1.c - Display array using DO-WHILE ║\n");
    printf("║  4. Exercise 1.2 - Find position of 'p'           ║\n");
    printf("║  5. Exercise 2 - Classroom Management             ║\n");
    printf("║  6. Run all Exercise 1                            ║\n");
    printf("║  0. Exit                                          ║\n");
    printf("╚═══════════════════════════════════════════════════╝\n");
    printf("Enter your choice: ");
}

int main() {
    char Array[6] = {'A', 'p', 't', 'e', 'c', 'h'};
    int arraySize = 6;
    
    ClassRoom classRooms[10];
    int numberOfRooms = 10;
    int classRoomsInitialized = 0;
    
    int choice;
    
    do {
        displayMenu();
        scanf("%d", &choice);
        
        while (getchar() != '\n');
        
        switch (choice) {
            case 1:
                displayArrayWithFor(Array, arraySize);
                break;
                
            case 2:
                displayArrayWithWhile(Array, arraySize);
                break;
                
            case 3:
                displayArrayWithDoWhile(Array, arraySize);
                break;
                
            case 4:
                findCharPosition(Array, arraySize, 'p');
                break;
                
            case 5:
                printf("\nHow many class rooms do you want to enter (max 10)? ");
                scanf("%d", &numberOfRooms);
                
                if (numberOfRooms < 1 || numberOfRooms > 10) {
                    printf("Invalid number! Using default value: 10\n");
                    numberOfRooms = 10;
                }
                
                while (getchar() != '\n');
                
                inputClassRooms(classRooms, numberOfRooms);
                classRoomsInitialized = 1;
                displayClassRooms(classRooms, numberOfRooms);
                break;
                
            case 6:
                printf("\n========== RUNNING ALL EXERCISE 1 ==========\n");
                displayArrayWithFor(Array, arraySize);
                displayArrayWithWhile(Array, arraySize);
                displayArrayWithDoWhile(Array, arraySize);
                findCharPosition(Array, arraySize, 'p');
                break;
                
            case 0:
                printf("\n==> Thank you for using the program!\n");
                break;
                
            default:
                printf("\n==> Invalid choice! Please try again.\n");
        }
        
    } while (choice != 0);
    
    return 0;
}