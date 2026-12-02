#include <stdio.h>  // Includes standard input and output functions

int main() {
    int roll, marks, i;  // Declares variables for roll number, marks and loop
    char name[50];       // Stores the student's name
    char data[200];      // Stores data read from the file

    FILE *fp;            // Creates a file pointer

    // Opens the file in write mode
    fp = fopen("class_records.txt", "w");

    // Repeats the process for three students
    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of Student %d\n", i);

        // Takes the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &roll);

        getchar();  // Removes the leftover newline

        // Takes the student's name
        printf("Enter Name: ");
        fgets(name, sizeof(name), stdin);

        // Takes the student's marks
        printf("Enter Marks: ");
        scanf("%d", &marks);

        // Writes student details into the file
        fprintf(fp, "Roll Number: %d\n", roll);
        fprintf(fp, "Name: %s", name);
        fprintf(fp, "Marks: %d\n\n", marks);
    }

    fclose(fp);  // Closes the file after writing

    // Opens the same file in read mode
    fp = fopen("class_records.txt", "r");

    printf("\n--- Student Records ---\n");

    // Reads and displays the file line by line
    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);  // Closes the file after reading

    return 0;  // Ends the program
}