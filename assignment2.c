#include <stdio.h>

int main() {
    int roll;
    char name[50];
    char data[100];

    FILE *fp;

    printf("Enter your Roll Number: ");
    scanf("%d", &roll);

    getchar();

    printf("Enter your Name: ");
    fgets(name, sizeof(name), stdin);

    fp = fopen("student.txt", "w");

    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s", name);

    fclose(fp);

    fp = fopen("student.txt", "r");

    printf("\nReading data from file:\n");

    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);

    return 0;
}