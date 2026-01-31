#include <stdio.h>
#include <string.h>
// 2.1 
typedef struct {
    char roomName[50];
    int roomNo;
} ClassRoom;

// 2.2 
void inputClassRooms(ClassRoom classRooms[], int size) {
    printf("\n========== ENTER CLASS ROOM INFORMATION ==========\n");
    printf("Please enter information for %d class rooms:\n", size);
    
    for (int i = 0; i < size; i++) {
        printf("\n--- Class Room %d ---\n", i + 1);
        
        printf("Enter Room name: ");
        fgets(classRooms[i].roomName, 50, stdin);
        classRooms[i].roomName[strcspn(classRooms[i].roomName, "\n")] = '\0';
        
        printf("Enter Room No: ");
        scanf("%d", &classRooms[i].roomNo);
        
        while (getchar() != '\n');
    }
}

void displayClassRooms(ClassRoom classRooms[], int size) {
    printf("\n========== CLASS ROOM LIST ==========\n");
    
    for (int i = 0; i < size; i++) {
        printf("Room name: %s\n", classRooms[i].roomName);
        printf("Room no: %d\n", classRooms[i].roomNo);
        
        if (i < size - 1) {
            printf("...\n...\n");
        }
    }
}

void searchClassRoomByName(ClassRoom classRooms[], int size, char searchName[]) {
    printf("\n===== Searching for room: %s =====\n", searchName);
    int found = 0;
    
    for (int i = 0; i < size; i++) {
        if (strcmp(classRooms[i].roomName, searchName) == 0) {
            printf("Found!\n");
            printf("Room name: %s\n", classRooms[i].roomName);
            printf("Room no: %d\n", classRooms[i].roomNo);
            found = 1;
            break;
        }
    }
    
    if (!found) {
        printf("Room '%s' not found.\n", searchName);
    }
}

void searchClassRoomByNo(ClassRoom classRooms[], int size, int searchNo) {
    printf("\n===== Searching for room number: %d =====\n", searchNo);
    int found = 0;
    
    for (int i = 0; i < size; i++) {
        if (classRooms[i].roomNo == searchNo) {
            printf("Found!\n");
            printf("Room name: %s\n", classRooms[i].roomName);
            printf("Room no: %d\n", classRooms[i].roomNo);
            found = 1;
            break;
        }
    }
    
    if (!found) {
        printf("Room number %d not found.\n", searchNo);
    }
}

int main() {
    ClassRoom classRooms[10];
    int numberOfRooms;
    int choice;
    int initialized = 0;
    
    printf("╔═══════════════════════════════════════════════════╗\n");
    printf("║     EXERCISE 2 - CLASSROOM MANAGEMENT SYSTEM      ║\n");
    printf("╚═══════════════════════════════════════════════════╝\n");
    
    do {
        printf("\n===== MENU =====\n");
        printf("1. Input class room information\n");
        printf("2. Display all class rooms\n");
        printf("3. Search class room by name\n");
        printf("4. Search class room by number\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        while (getchar() != '\n');
        
        switch (choice) {
            case 1:
                printf("\nHow many class rooms do you want to enter (1-10)? ");
                scanf("%d", &numberOfRooms);
                
                if (numberOfRooms < 1 || numberOfRooms > 10) {
                    printf("Invalid number! Please enter between 1 and 10.\n");
                    printf("Using default value: 10\n");
                    numberOfRooms = 10;
                }
                
                while (getchar() != '\n');
                
                inputClassRooms(classRooms, numberOfRooms);
                initialized = 1;
                break;
                
            case 2:
                if (!initialized) {
                    printf("\n==> Please input class room information first (Option 1)!\n");
                } else {
                    displayClassRooms(classRooms, numberOfRooms);
                }
                break;
                
            case 3:
                if (!initialized) {
                    printf("\n==> Please input class room information first (Option 1)!\n");
                } else {
                    char searchName[50];
                    printf("Enter room name to search: ");
                    fgets(searchName, 50, stdin);
                    searchName[strcspn(searchName, "\n")] = '\0';
                    searchClassRoomByName(classRooms, numberOfRooms, searchName);
                }
                break;
                
            case 4:
                if (!initialized) {
                    printf("\n==> Please input class room information first (Option 1)!\n");
                } else {
                    int searchNo;
                    printf("Enter room number to search: ");
                    scanf("%d", &searchNo);
                    while (getchar() != '\n');
                    searchClassRoomByNo(classRooms, numberOfRooms, searchNo);
                }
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