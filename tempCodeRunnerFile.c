#include <stdio.h>
#include <string.h> // String copy (strcpy) ke liye zaroori hai

struct student
{
    char id[10];
    int roll;
    float marks;
    int subjects;
};

struct student Nahar, satyam, shivam, dhiraj;

int main()
{
    // 1. String assign karne ke liye strcpy() ka use
    strcpy(Nahar.id, "1");
    strcpy(satyam.id, "2");
    strcpy(shivam.id, "3");
    strcpy(dhiraj.id, "4");

    // 2. Roll numbers
    Nahar.roll = 1;
    satyam.roll = 2;
    shivam.roll = 3;
    dhiraj.roll = 4;

    // 3. Marks
    Nahar.marks = 90.5;
    satyam.marks = 85.5;
    shivam.marks = 80.5;
    dhiraj.marks = 75.5;

    // 4. Subjects (jo aapne struct mein declare kiya tha)
    Nahar.subjects = 5;
    satyam.subjects = 5;
    shivam.subjects = 5;
    dhiraj.subjects = 5;

    // 5. Output print karna
    printf("ID: %s | Name: Nahar | Roll: %d | Marks: %.2f | Subjects: %d\n", 
           Nahar.id, Nahar.roll, Nahar.marks, Nahar.subjects);
           
    printf("ID: %s | Name: Satyam | Roll: %d | Marks: %.2f | Subjects: %d\n", 
           satyam.id, satyam.roll, satyam.marks, satyam.subjects);
    
    printf("ID: %s | Name: Shivam | Roll: %d | Marks: %.2f | Subjects: %d\n", 
           shivam.id, shivam.roll, shivam.marks, shivam.subjects);
           
    printf("ID: %s | Name: Dhiraj | Roll: %d | Marks: %.2f | Subjects: %d\n", 
           dhiraj.id, dhiraj.roll, dhiraj.marks, dhiraj.subjects);

    return 0;
}
