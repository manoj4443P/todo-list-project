#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void saveTask(char *task) {
    FILE *file = fopen("tasks.txt", "a");
    if (file == NULL) {
        printf("Error: System could not access database.\n");
        return;
    }
    fprintf(file, "[PENDING] %s\n", task);
    fclose(file);
    printf("Task successfully logged to storage.\n");
}

int main() {
    char task[100];
    int choice;

    printf("=== C-CORE TASK LOG v1.0 ===\n");
    printf("1. Log New Task\n2. Exit\nSelection: ");
    scanf("%d", &choice);
    getchar(); // Clean newline

    if (choice == 1) {
        printf("Enter Task: ");
        fgets(task, sizeof(task), stdin);
        task[strcspn(task, "\n")] = 0; // Remove trailing newline
        saveTask(task);
    }

    return 0;
}