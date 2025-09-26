#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the student structure
struct Student {
char name [50];
char usn [15];
char section[2];
};

// Define the department structure

struct Department {
char dept[20];
struct Student s1;
};

// Define the college structure
struct College {
char name [50];
int id_college;
struct Department d1;
};

// Declare the global college structure
struct College c1;

// Function prototype
void Displayinfo();

int main() {
printf("Enter the college name: ");
scanf("%s", c1.name);
printf("Enter the college ID: ");
scanf("%d", &c1.id_college); // FIXED: pass address using &
printf("Enter the department (branch): ");
scanf("%s", c1.d1.dept);
printf("Enter the student name: ");
scanf("%s", c1.d1.s1.name); 
printf("Enter the USN of student: ");
scanf("%s", c1.d1.s1.usn);
printf("Enter the section of student: ");
scanf("%s", c1.d1.s1.section);

Displayinfo();
return 0;
}

void Displayinfo() {
char new_usn[15]; 
printf("\nEnter the USN to search in above information: "); 
scanf("%s", new_usn); 57

// Check if the entered USN matches the stored one 

if (strcmp(new_usn, c1.d1.s1.usn) == 0) { 
printf("\n-STUDENT DETAILS OF REQUESTED USN HOLDER \n\n");
printf("College Name: %s\n", c1.name); 
printf("College ID: %d\n", c1.id_college);
printf("Student Name: %s\n", c1.d1.s1.name); printf("USN: %s\n", c1.d1.s1.usn);
printf("Department (Branch): %s\n", c1.d1.dept);
printf("Section: %s\n", c1.d1.s1.section);
} 
else {
printf("No student found with USN: %s\n", new_usn);
}
