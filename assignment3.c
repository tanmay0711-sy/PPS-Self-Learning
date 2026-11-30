#include <stdio.h>

int main() {
    int roll, marks, i;
    char name[50];
    char data[200];

    FILE *fp;

    fp = fopen("class_records.txt", "w");

    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of Student %d\n", i);

        printf("Enter Roll Number: ");
        scanf("%d", &roll);

        getchar();

        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Enter Marks: ");
        scanf("%d", &marks);

        fprintf(fp, "Roll Number: %d\n", roll);
        fprintf(fp, "Name: %s", name);
        fprintf(fp, "Marks: %d\n\n", marks);
    }

    fclose(fp);

    fp = fopen("class_records.txt", "r");

    printf("\n--- Student Records ---\n");

    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);

    return 0;
}