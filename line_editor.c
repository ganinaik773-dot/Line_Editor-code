#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LENGTH 200

char lines[MAX_LINES][MAX_LENGTH];
int count = 0;

void insertLine(void)
{
    int pos, i;
    char temp[MAX_LENGTH];

    if (count == MAX_LINES) {
        printf("Document is full.\n");
        return;
    }

    printf("Enter position (1 to %d): ", count + 1);
    scanf("%d", &pos);
    getchar();

    if (pos < 1 || pos > count + 1) {
        printf("Invalid position.\n");
        return;
    }

    printf("Enter text: ");
    fgets(temp, MAX_LENGTH, stdin);
    temp[strcspn(temp, "\n")] = '\0';

    for (i = count; i >= pos; i--)
        strcpy(lines[i], lines[i - 1]);

    strcpy(lines[pos - 1], temp);
    count++;
}

void deleteLine(void)
{
    int pos, i;

    if (count == 0) {
        printf("Document is empty.\n");
        return;
    }

    printf("Enter line number to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count) {
        printf("Invalid line number.\n");
        return;
    }

    for (i = pos - 1; i < count - 1; i++)
        strcpy(lines[i], lines[i + 1]);

    count--;
    printf("Line deleted.\n");
}

void displayLines(void)
{
    int i;

    if (count == 0) {
        printf("Document is empty.\n");
        return;
    }

    printf("\n----- Document -----\n");
    for (i = 0; i < count; i++)
        printf("%d. %s\n", i + 1, lines[i]);
}

void saveFile(void)
{
    FILE *fp;
    int i;

    fp = fopen("document.txt", "w");
    if (fp == NULL) {
        printf("Unable to save file.\n");
        return;
    }

    for (i = 0; i < count; i++)
        fprintf(fp, "%s\n", lines[i]);

    fclose(fp);
    printf("Document saved to document.txt.\n");
}

void loadFile(void)
{
    FILE *fp;
    char buffer[MAX_LENGTH];

    fp = fopen("document.txt", "r");
    if (fp == NULL) {
        printf("No saved file found. Starting with an empty document.\n");
        return;
    }

    count = 0;
    while (count < MAX_LINES && fgets(buffer, MAX_LENGTH, fp) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';
        strcpy(lines[count], buffer);
        count++;
    }

    fclose(fp);
    printf("Document loaded. %d line(s).\n", count);
}

int main(void)
{
    int choice;

    loadFile();

    while (1) {
        printf("\n===== SIMPLE LINE EDITOR =====\n");
        printf("1. Insert line\n");
        printf("2. Delete line\n");
        printf("3. Display document\n");
        printf("4. Save document\n");
        printf("5. Load document\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a number.\n");
            while (getchar() != '\n')
                ;
            continue;
        }
        getchar();

        switch (choice) {
            case 1: insertLine(); break;
            case 2: deleteLine(); break;
            case 3: displayLines(); break;
            case 4: saveFile(); break;
            case 5: loadFile(); break;
            case 6:
                printf("Exiting Line Editor.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
