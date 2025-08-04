// #include<stdio.h>
// int main(){
//     int x;
//     printf("enter your number:");
//     scanf("%d", &x);
//     printf("num:%d", x);
//     return 0;

// }


// #include<stdio.h>
// int main(){
//     char word[100];
//     printf("enter a word:");
//     scanf("%s", &word);
//     printf("%s", word);
//     return 0;
// }



// #include<stdio.h>
// #include<string.h>
// int main(){
//     char word[100];
//     printf("enter a word:");
//    fgets(word, sizeof(word),stdin );
//    word[strcspn(word , "\n")] = '\0';
//     printf("the best %s", word);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int nums[5];
//     for (int i = 0; i < 5; i++){
//         printf("enter your number:");
//         scanf ("%d", &nums[i]);
//     }
//     printf ("you entered:");
//     for (int i = 0; i < 5; i++){
//         printf("%d", nums[i]);
//     }
//         return 0;
// }

// #include <stdio.h>

// #include <stdio.h>

// int main() {
//     int nums[5];

//     // Read 5 integers into the array
//     for(int i = 0; i < 5; i++) {
//         printf("Enter number %d: ", i + 1);
//         scanf("%d", &nums[i]);
//     }

//     // Print the integers
//     printf("You entered:\n");
//     for(int i = 0; i < 5; i++) {
//         printf("%d ", nums[i]);
//     }
//     printf("\n");

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char line[4][101];
//     for (int i = 0; i < 4; i++){
//         printf("enter a word:");
//         fgets(line[i], 100, stdin);
//     }
//         printf("you entered:");
//         for (int i = 0; i < 4; i++){
//             printf("%s", line[i]);
//         }
//     return 0;
// }

// #include<stdio.h>
// #include<string.h>
// typedef struct {
//     char name[50];
//     int age;
// }person;
// int main(){
//     person p;
//     printf("input the person name:");
//     scanf("%s", &p.name);
//     printf("input the person age");
//     scanf("%d", &p.age);
//     strcpy(p.name, "CADT");
//     printf("person name:%s, age:%d", p.name, p.age);
//     return 0;
// }

// #include<stdio.h>
// typedef struct{
//     char name[50];
//     int age;
// }person;
// int main(){
//     int n;
//     person people[100];
//     printf("enter the amount of people:");
//     scanf("%d", &n);
//     for(int i = 0; i < n ; i++){
//         printf ("enter your name:");
//         scanf("%s", &people[i].name);
//         printf("enter your age:");
//         scanf("%d", &people[i].age);
//     }
//     printf("the name is: %s and age is %d ", &people[i].name, people[i].age);
//     return 0;
// }


// #include <stdio.h>

// typedef struct {
//     char name[50];
//     int age;
// } person;

// int main() {
//     int n;
//     person people[100];

//     printf("Enter the amount of people: ");
//     scanf("%d", &n);

//     for (int i = 0; i < n; i++) {
//         printf("Enter name of person %d: ", i + 1);
//         scanf("%s", people[i].name);  // No & needed for strings

//         printf("Enter age of person %d: ", i + 1);
//         scanf("%d", &people[i].age);
//     }

//     printf("\n--- List of People ---\n");
//     for (int i = 0; i < n; i++) {
//         printf("Person %d: Name = %s, Age = %d\n", i + 1, people[i].name, people[i].age);
//     }

//     return 0;
// }



// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     int n;
//     int *arr;
//     printf("enter the amount of people:");
//     scanf("%d", &n);
//     arr = (int*)malloc(sizeof(int));
//     if (arr == NULL){
//         printf("memory allocation failed");
//         return 1;
//     }
//     for (int i = 0; i < n; i++){
//         printf("enter your number:", i + 1);
//         scanf("%d", arr[i]);
//     }
//     printf ("you entered:");
//     for (int i = 0; i < n; i++){
//         printf("%d", arr[i]);
//     }
//     printf("\n");
//     free(arr);
//     return 0;
// }

// #include<stdio.h>
// #include<stdlib.h>
// typedef struct{
//     char name[50];
//     int age;
// }person;
// int main(){
//     int n;
//     person *people;
//     printf("enter the amount of people:");
//     scanf("%d", &n);
//     people = (person *)malloc(n *sizeof(person));
//     if(people == NULL){
//         printf("memory allocation failed\n");
//         return 1;
//     }
//     for (int i = 0; i < 5; i++){
//         printf("please enter your name:");
//         scanf("%s", &people[i].name);
//         printf("please input your age");
//         scanf("%d", &people[i].age);
//     }
//     printf("list of people:");
//     for (int i = 0; i < n; i++){
//     printf("your name is %s, age is %d", i+1, people[i].name, people[i].age);
// }
//     free(people);
//     return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>

// typedef struct {
//     char name[50];
//     int age;
// } person;

// int main() {
//     int n;
//     person *people; // ✅ semicolon added

//     printf("Enter the amount of people: ");
//     scanf("%d", &n);

//     // ✅ Allocate memory for n persons
//     people = (person *)malloc(n * sizeof(person));
//     if (people == NULL) {
//         printf("Memory allocation failed\n");
//         return 1;
//     }

//     // ✅ Input data for each person
//     for (int i = 0; i < n; i++) {
//         printf("Enter name for person %d: ", i + 1);
//         scanf("%s", people[i].name);

//         printf("Enter age for person %d: ", i + 1);
//         scanf("%d", &people[i].age);
//     }

//     // ✅ Output all entered data
//     printf("\n--- People List ---\n");
//     for (int i = 0; i < n; i++) {
//         printf("Person %d: Name = %s, Age = %d\n", i + 1, people[i].name, people[i].age);
//     }

//     // ✅ Free memory
//     free(people);

//     return 0;
// }


// #include<Stdio.h>
// #include<stdlib.h>

// typedef struct{
//     char name[50];
//     int id;
// }student;

// typedef struct{
//     char name[50];
//     int count;
// }classroom;

// int main(){
//     int n;
//     student s1;
//     classroom c1;
//     printf("enter the amount of student:", i + 1);
//     scanf("%d", &n);
//     student *s1 = (student *)malloc(n* sizeof(int));
//     classroom *c1= (classroom *)malloc(n* sizeof(int));
//     if (s1 == NULL || c1 == NULL){
//         printf ("memory allocation failed");
//         return 1;
//     }
//     for (int i = 0; i < n; i++){
//         printf("enter your name:");
//         scanf("%s", &s1[i].name);
//         printf("enter your id:");
//         scanf("%d", &s1[i].id);
//         printf("enter your name: ");
//         scanf("%s", &c1[i].name);
//         printf("enter the class student:");
//         scanf("%d", &c1[i].count);
//     }
//     printf("-------list of student and class---------");
//     for (int i = 0; i < n; i++){
//         printf("the student name is: %s and age is %d", &s1[i].name, s1[i].id);
//         printf("the class name is: %s and the class student is %d", &c1[i].name, c1[i].count);
//     }
//     free(s1);
//     free(c1);
//     return 0;
//}


// #include <stdio.h>
// #include <stdlib.h>

// typedef struct {
//     char name[50];
//     int id;
// } student;

// typedef struct {
//     char name[50];
//     int count;
// } classroom;

// int main() {
//     int n;

//     printf("Enter the number of students: ");
//     scanf("%d", &n);

//     student* s1 = (student*)malloc(n * sizeof(student));
//     classroom* c1 = (classroom*)malloc(n * sizeof(classroom));

//     if (s1 == NULL || c1 == NULL) {
//         printf("Memory allocation failed\n");
//         return 1;
//     }

//     for (int i = 0; i < n; i++) {
//         printf("\n--- Student %d ---\n", i + 1);
//         printf("Enter student name: ");
//         scanf("%s", s1[i].name);

//         printf("Enter student ID: ");
//         scanf("%d", &s1[i].id);

//         printf("Enter class name: ");
//         scanf("%s", c1[i].name);

//         printf("Enter number of students in class: ");
//         scanf("%d", &c1[i].count);
//     }

//     printf("\n------- List of Students and Classes -------\n");
//     for (int i = 0; i < n; i++) {
//         printf("Student Name: %s, ID: %d\n", s1[i].name, s1[i].id);
//         printf("Class Name: %s, Class Size: %d\n", c1[i].name, c1[i].count);
//         printf("--------------------------------------------\n");
//     }

//     free(s1);
//     free(c1);

//     return 0;
// }


// #include<stdio.h>
// #include<stdlib.h>
// typedef struct {
//     int age;
//     char name[50];
// } Person;

// Person getBestPerson(Person person) {
//     person bestPerson = person;
//     strcat(bestPerson.name, "The best");
//      return bestPerson;
// }
// int main() {
//   Person normalPerson;
//   printf("Enter age and name:\n");
//   scanf("%d %s", &normalPerson.age, normalPerson.name);

//   // Clone the person as a best person
//   Person bestPerson = getBestPerson(normalPerson);

//   printf("Normal person name: %s\n", normalPerson.name);
//   printf("Best person name: %s\n", bestPerson.name);
//   return 0;
// }

// // #include <stdio.h>
// #include <string.h>

// typedef struct {
//     int age;
//     char name[50];
// } Person;

// Person getBestPerson(Person person) {
//     Person bestPerson = person; // clone the person

//     // Append " The Best" to the name
//     strcat(bestPerson.name, " The Best");

//     return bestPerson;
// }

// int main() {
//     Person normalPerson;
//     printf("Enter age and name:\n");
//     scanf("%d %s", &normalPerson.age, normalPerson.name);

//     // Clone the person as a best person
//     Person bestPerson = getBestPerson(normalPerson);

//     printf("Normal person name: %s\n", normalPerson.name);
//     printf("Best person name: %s\n", bestPerson.name);

//     return 0;
// }



// #include<stdio.h>
// typedef struct {
//     int age;
//     char name[50];
// } Person;


// void updateBestPerson(Person* person) {
//     strcat(Person->name, "The best");
// }


// int main() {
//   Person person;
//   printf("Enter age and name:\n");
//   scanf("%d %s", &person.age, person.name);

//   // Modify the person as a best person
//   updateBestPerson(&person);

//   printf("person name: %s\n", person.name);

//   return 0;
// }


// #include <stdio.h>
// #include <string.h>

// typedef struct {
//     int age;
//     char name[50];
// } Person;

// void updateBestPerson(Person* person) {
//     // Append " The Best" to the person's name
//     strcat(person->name, " The Best");
// }

// int main() {
//     Person person;
//     printf("Enter age and name:\n");
//     scanf("%d %s", &person.age, person.name);

//     // Modify the person as a best person
//     updateBestPerson(&person);  // <-- pass the address!

//     printf("person name: %s\n", person.name);

//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct {
//   int age;
//   char name[50];
// } Person;

// typedef struct {
//   Person *persons;
//   int capacity;
//   int size;
// } PersonList;

// // Global variable
// // We use the global variable theList here to make it accessible from all functions without needing to pass a pointer each time.
// PersonList theList;

// void initList() {
//   theList.capacity = 2;
//   theList.size = 0;
//   theList.persons = malloc(theList.capacity * sizeof(Person));
// }

// // ✅ Task: Implement this function
// void add(Person p) {
// }

// // ✅ Task: Implement this function
// void printList() {
// }

// void freeList() {
//   free(theList.persons);
// }

// int main() {
//   initList();

//   Person p1 = {20, "p1"};
//   add(p1);

//   Person p2 = {20, "p2"};
//   add(p2);

//   Person p3 = {20, "p3"};
//   add(p3);

//   printList();
//   freeList();
//   return 0;
// }


// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// typedef struct {
//   int age;
//   char name[50];
// } Person;

// typedef struct {
//   Person *persons;
//   int capacity;
//   int size;
// } PersonList;

// // Global variable
// PersonList theList;

// void initList() {
//   theList.capacity = 2;
//   theList.size = 0;
//   theList.persons = malloc(theList.capacity * sizeof(Person));
// }

// void add(Person p) {
//   // Check if we need to resize the array
//   if (theList.size == theList.capacity) {
//     // Double the capacity
//     theList.capacity *= 2;
//     theList.persons = realloc(theList.persons, theList.capacity * sizeof(Person));
//   }
  
//   // Add the new person to the end of the array
//   theList.persons[theList.size] = p;
//   theList.size++;
// }

// void printList() {
//   printf("Person List (size: %d, capacity: %d):\n", theList.size, theList.capacity);
//   for (int i = 0; i < theList.size; i++) {
//     printf("  %s, %d years old\n", theList.persons[i].name, theList.persons[i].age);
//   }
// }

// void freeList() {
//   free(theList.persons);
// }

// int main() {
//   initList();

//   Person p1 = {20, "p1"};
//   add(p1);

//   Person p2 = {20, "p2"};
//   add(p2);

//   Person p3 = {20, "p3"};
//   add(p3);

//   printList();
//   freeList();
//   return 0;
// }



// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//     int *num = malloc (4* sizeof(int));
//     printf("please enter your number:");
//     scanf("%d", num);
//     printf("you entered:%d", num);
//     free(num);
//     return 0;
// }

#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr = malloc (4* sizeof(int));
    for(int i = 0; i < 4; i++){
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < 4; i++){
        printf("%d", arr[i]);
    }
    free(arr);
    return 0;
}







