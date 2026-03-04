#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int id;
    char name[50];
    int age;
};

struct Student list[MAX];
int count = 0;

void add() {
    if (count >= MAX) return;
    printf("ID: ");
    scanf("%d", &list[count].id);
    printf("Name: ");
    scanf("%s", list[count].name);
    printf("Age: ");
    scanf("%d", &list[count].age);
    count++;
}

void remove_user() {
    int id, i, j;
    printf("ID to delete: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++) {
        if (list[i].id == id) {
            for (j = i; j < count - 1; j++) {
                list[j] = list[j + 1];
            }
            count--;
            break;
        }
    }
}

void show() {
    int i;
    for (i = 0; i < count; i++) {
        printf("ID: %d Name: %s Age: %d\n", list[i].id, list[i].name, list[i].age);
    }
}

void update() {
    int id, i;
    printf("ID to update: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++) {
        if (list[i].id == id) {
            printf("New Name: ");
            scanf("%s", list[i].name);
            printf("New Age: ");
            scanf("%d", &list[i].age);
            break;
        }
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n1--Add user\n");
        printf("2--Delete user\n");
        printf("3--Show users\n");
        printf("4--Update user\n");
        printf("5--Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) add();
        else if (choice == 2) remove_user();
        else if (choice == 3) show();
        else if (choice == 4) update();
        else if (choice == 5) break;
    }
    return 0;
}
