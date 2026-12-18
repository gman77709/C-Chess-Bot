#include <stdio.h>
#include <stdbool.h> // needed to use booleans
#include <string.h> // provides lots of helpful function for strings
//#include <windows.h>
#include <stdlib.h>
#include <time.h>
// episode 1: basics

/*int main() {

    //comments are used by this by the forward slash


    printf("double quotes\n");
    printf("that n makes a enter basically");

    return 0;
}
*/

// episode 2: variables

/*int main() {

    int age = 25; //int can't store decimals like 25.5
    printf("You are %d years old!\n", age);

    float gpa = 2.5; //floats can store decimals
    printf("Your GPA is %.1f\n", gpa); // have to use %f for floating point number. use %.(however many decimals)f for controlling float decimals

    double pi = 3.14100101010101; // this is for a lot of decimals
    printf("The value of pi is %.10lf.\n", pi); // %lf means long float. also you have to manually put the digits because c automatically does 6

    char grade = 'A'; // use single quotes around char
    printf("Your grade is an %c.\n", grade); // the %c stands for character

    char name[] = "Grayson"; // this is an array. more than one character surrounded by double quotes
    printf("My name is %s.\n", name); // %s stands for string

    bool isOnline = false; // always true (1) or false (0)
    printf("%d\n", isOnline); // usually used interanlly but this is fine

    return 0;
}
*/

// episode 3: format specifiers

/*
int = %d
float = %f
double = %lf or %f
char = %c
char[] = %s
bool = %d
*/ 

/*int main() {

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;
    
    printf("%3d\n", num1); // the %3d means it out puts 3 spaces so 2 blank spaces then 1, 1 blank space then 10, 0 blank spaces then 100
    printf("%3d\n", num2); // you can also do %-3d which flips it and put the numbers first
    printf("%3d\n", num3); // you can do %03d which uses zeros instead of blanks. also if you add a %+3d it will give the +- value of the int

}
*/

// episode 4: basic aritmetic

/*int main() {

    int x = 2;
    int y = 3;
    int z = 0;

    //z = x + y;
    //z = x - y;
    //z = x * y;
    //z = x / y;    this needs to set the variables to float to recieve a decimal answer and set %f
    //z = x % y;    % gives remainder of any division. when using int and doing z = 10 % 3, z = 1 because 1 is remaining
    //x++;          this increments x by one making it equal to 3
    //x--;          this decrements x by one making it equal to 2
    //x+=3;         this is adding/subtracting a number then updating the variable. so x would equal 5. works the same with the other operators, just use x(operator)=(number)
    printf("%d", z);

}
*/

// episode 5: accepting user input

/*
int main() {

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0'; 
    char name[30] = ""; //30 is the max amount of characters

    printf("Enter your age: ");
    scanf("%d", &age); //tells the computer where in the memory to store the input

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade); // add a space for the input buffer when you use scanf one after the other and get a char

    getchar(); // clears the input buffer, we can't just use a space like we could in scanf
    printf("Enter your name: "); //scanf doesnt read white space so grayson mathis would output grayson. instead we use fgets
    fgets(name, sizeof(name), stdin);  // you have to do it in the format of (variable name, sizeof(variable), and standard input)
    name[strlen(name) - 1] = '\0';

    printf("%s\n", name); // this gives a blank space because of the enter the user does in the fgets above
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
    
    return 0;
}
*/

// episode 11: if statements

/*
int main() {

    int age = 0;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 65){
        printf("You are a senior.\n"); // careful which comes first, if something is true it will not check the rest
    }
    else if(age >= 18){
        printf("You are an adult.\n");
    }

    else if(age == 0){
        printf("You are a newborn.\n");
    }

    else if(age < 0){
        printf("You haven't been born yet.\n");
    }
    else{
        printf("You are a child.\n");
    }

    return 0;
}
*/

/*
int main(){


    bool isStudent = true;
    if(isStudent == true){
        prinf("Is a student.");
    }
    else{
        printf("Is not a student.");
    }

    return 0;
}
*/

/*
int main(){

    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';
    if(strlen(name) == 0){
        printf("You did not enter your name.");
    }
    else{
        printf("Hello %s.", name);
    }

    return 0;
}
*/

// episode 14: switches (alternative to if-else / more efficient for fixed interger values)

/*
int main(){

    char dayofWeek = '\0';

    printf("Enter a letter (M, T, W, R, F, S, U) indicating the day of the week: ");
    scanf(" %c", &dayofWeek);

    switch(dayofWeek){
        case 'M':  // code under this will execute if dayofWeek matches the number 1
            printf("It is Monday.");
            break;   // very important to add this
        case 'T':  
            printf("It is Tuesday.");
            break;
        case 'W':  
            printf("It is Wednesday.");
            break;
        case 'R':  
            printf("It is Thursday.");
            break;
        case 'F':  
            printf("It is Friday.");
            break;
        case 'S':  
            printf("It is Saturday.");
            break;
        case 'U':  
            printf("It is Sunday.");
            break;
        default:
            printf("Please enter one of the specified letters.");
    }

    return 0;
}
*/

// episode 15: nested if statements

/*
int main(){

    float price = 10.00;
    bool isStudent = 1; // 10% discount
    bool isSenior = 1; // 20% discount
    // student pays $9
    // senior pays $8
    // if student and senior, pay $7
    if(isStudent){
        if(isSenior){
            printf("You get a student discount of 10%%.\n");
            printf("You get a 20%% senior discount.\n"); // two % signs to actually print %
            printf("You get a 30%% discount.\n");
            price *= 0.7;
        }
        else{
            printf("You get a student discount of 10%%.\n");
            price *= 0.9;
        }
    }
    else{
        if(isSenior){
            printf("You get a 20%% senior discount.");
            price *= 0.8;
        }
    }
    printf("The price of a ticket is: $%.2f.\n", price);

    return 0;
}
*/

// episode 17: logical operators


/*
&& = and
|| = or
! = not
*/

/*
int main() {

    bool isSunny = true;
    if(!isSunny){
        printf("It is CLOUDY.");
    }
    else{
        printf("It is SUNNY.");
    }

    return 0;
}
*/

// episode 18: functions

/*
void happyBirthday(char name[], int age){ // these are parameters
    printf("\nHappy birthday to you!");
    printf("\nHappy birthday to you!");
    printf("\nHappy birthday dear %s!", name);
    printf("\nHappy birthday to you!");
    printf("\nYou are %d years old!\n", age);    
}


int main(){

    char name[50] = "";
    int age = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age); // these are arguments

    return 0;
}
*/

// episode 19: return statements
/*
double cube(double num){
    return num * num * num;
}

double square(double num){
    return num * num;
}

int main(){

    double x = cube(2.1);
    double y = cube(3.2);
    double z = cube(4.3);

    printf("%lf\n", x);
    printf("%lf\n", y);
    printf("%lf\n", z);

    return 0;
}
*/

/*
bool ageCheck(int age){

    if(age >= 18){
        return true;
    }
    else{
        return false;
    }

}

int main(){

    int age = 1;

    if(ageCheck(age)){
        printf("You may sign up.");
    }
    else{
        printf("You are not old enough.");
    }

    return 0;
}
*/
/*
int getMax(int x, int y){
    if(x >= y){
        return x;
    }
    else{
        return y;
    }
}

int main(){

    int max = getMax(4, 5);

    printf("%d", max);
    
    return 0;
}
*/

// episode 20: variable scope (this means where the variables are recognized and accessible, variable names can be shared if in different scopes {})

// basically keep variable names separate in local scopes. global scopes cover everything so harder to debug.

//episode 21: function prototypes

/*
void hello(char name[], int age); // function prototype
bool ageCheck(int age); // function prototype

int main(){

    hello("Spongebob", 14);

    if(ageCheck(14)){
        printf("You can work at the Krusty Krab.\n");
    }
    else{
        printf("You are too young to work at the Krusty Krab.\n");
    }
    return 0;
}

void hello(char name[], int age){ // can't be after main unless you have a function prototype
    printf("Hello %s!\n", name);
    printf("You are %d years old.\n", age);
}

bool ageCheck(int age){
    return age >= 16;
}
*/

// episode 22: while loops (careful of infinite loops)

/*
int main(){

    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    while(strlen(name) == 0){
        printf("Name cannot be empty. Please enter your name: ");
        fgets(name, sizeof(name), stdin);
        name[strlen(name) - 1] = '\0';
    }

    printf("Hello %s!", name);

    return 0;
}
*/

/*
int main(){

    bool isRunning = true;
    char response = '\0';

    while(isRunning){
        printf("You are playing a game!\n");
        printf("Would you like to continue? (Y = yes, N = no): ");
        scanf(" %c", &response); // remember to add space

        if(response != 'Y' && response != 'y'){
            isRunning = false;
        }
    }
    printf("You exited the game.");

    return 0;
}
*/

// episode 23: for loops


/*
int main(){

    for(int i = 10; i >= 0; i--){ // (initialization, condition, update) 
        Sleep(1000); // this makes the for loop sleep for 1000 miliseconds between loops
        printf("%d\n", i);
    }
    printf("Happy New Year!!");

    return 0;
}
*/

// episode 24: breaks and continues

/*

int main(){

    // break = break out of loop
    // continue = skip current cycle of loop

    for(int i = 1; i <= 10; i++){

        if(i == 4){
            continue; // break or continue
        }

        printf("%d\n", i);
    }

    return 0;
}
*/

// episode 25: nested loops

/*
int main(){

    int rows = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Enter the # of rows: ");
    scanf("%d", &rows);

    printf("Enter the # of columns: ");
    scanf("%d", &columns);

    printf("Enter a symbol to use: ");
    scanf(" %c", &symbol);



    for(int i = 0; i < rows; i++){
        for(int i = 0; i < columns; i++){
            printf("%c", symbol);
        }
        printf("\n");
    }

    return 0;
}

*/

// episode 26: random numbers

/*
int main(){

    srand(time(NULL));

    int min = 50;
    int max = 100;

    int randomNum = (rand() % (max - min + 1)) + min;

    printf("%d", randomNum);

    return 0;
}

*/

// episode 30: arrays

/*
int main(){

    int numbers[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    char grades[] = {'A', 'B', 'C', 'D', 'F'};
    char name[] = "Grayson";

    int size = sizeof(numbers) / sizeof(numbers[0]); // this gives you the amount of bytes in the array divided by the amount of bytes in each element giving you the amount of elements.

    for(int i = 0; i < size; i++){
        printf("%d ", numbers[i]);
    }

    return 0;
}
*/

// episode 31: initialize an array with a user input

/*
int main(){

    int scores[5] = {0};

    for(int i = 0; i < 5; i++){
        printf("Enter a score: ");
        scanf("%d", &scores[i]);   
    }


    for(int i = 0; i < 5; i++){
        printf("%d ", scores[i]);
    }

    return 0;
}
*/

// episode 32: 2d array (an array where each element is an array)

/*
int main(){

    int numbers[][3] = {{1, 2, 3}, 
                        {4, 5, 6}, 
                        {7, 8, 9}};

    for(int i = 0; i < 3; i++){ // rows
        for(int j = 0; j < 3; j++){ // columns
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }

    return 0;
}
*/

// episode 33: array of strings

/*
int main() {

    // array of strings = Typically a 2D character array, 
    //                                where each row is a character 
    //                                array representing a string
    
    char fruits[][10] = {"Apple", "Banana", "Coconut"};

    int size = sizeof(fruits) / sizeof(fruits[0]);

    fruits[0][0] = 'e';
    fruits[0][4] = 'A';

    fruits[1][0] = 'b';
    fruits[1][5] = 'A';

    fruits[2][0] = 'c';
    fruits[2][6] = 'T';

    for(int i = 0; i < size; i++){
        printf("%s\n", fruits[i]);
    }

    // EXERCISE
    
    char names[4][25] = {0};

    int rows = sizeof(names) / sizeof(names[0]);

    for(int i = 0; i < rows; i++){
        printf("Enter a name: ");
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strlen(names[i]) - 1] = '\0';
    }

    for(int i = 0; i < rows; i++){
        printf("%s\n", names[i]);
    }

    return 0;
}
*/

// episode 35: ternary operator (it is the "?", format is (condition) ? value_if_true : value_if_false)

/*
int main(){

    int x = 5;
    int y = 6;
    int max = (x > y) ? x : y;

    printf("%d", max);

    return 0;
}
*/

// episode 36: typedef
/*
typedef int Number;
typedef char String[50];

int main(){

    String name = "Grayson Mathis";

    printf("%s", name);

    return 0;
}
*/

//episode 37: enums (user defined data type that consists of named interger constants)

/*
typedef enum{
    SUNDAY = 1, MONDAY = 2, TUESDAY = 3, WEDNESDAY = 4, THURSDAY = 5, FRIDAY = 6, SATURDAY = 7
}Day;

int main(){

    Day today = SATURDAY;

    if(today == SUNDAY || today == SATURDAY){
        printf("It is the weekend!");
    }
    else{
        printf("It is a weekday :(");
    }

    return 0;
}
*/
/*
typedef enum{
    SUCCESS, FAILURE, PENDING
}Status;

void connectStatus(Status status);

int main() {

    Status status = PENDING;

    connectStatus(status);

    return 0;
}

void connectStatus(Status status){
   
    switch(status){
        case SUCCESS:
            printf("Connection was successful\n");
            break;
        case FAILURE:
            printf("Could not connect\n");
            break;
        case PENDING:
            printf("Connecting...\n");
            break;
    }
}
*/

// episode 38: structs

/*
typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isFullTime;
}Student;

void printStudent(Student student);

int main() {

    Student student1 = {"Spongebob", 30, 2.5, true};
    Student student2 = {"Patrick", 36, 1.0, false};
    Student student3 = {"Squidward", 48, 3.2, false};
    Student student4 = {0};

    strcpy(student4.name, "Sandy");
    student4.age = 27;
    student4.gpa = 4.0;
    student4.isFullTime = true;

    printStudent(student1);
    printStudent(student2);
    printStudent(student3);
    printStudent(student4);

    return 0;
}

void printStudent(Student student){
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.2f\n", student.gpa);
    printf("Full-time: %s\n", (student.isFullTime) ? "Yes" : "No");
    printf("\n");
}

*/

// episode 39: arrays of structs

/*
typedef struct{
    char model[25];
    int year;
    int price;
}Car;

int main(){

    Car cars[] = {{"Camry", 2026, 30000}, {"Tacoma", 2024, 50000}, {"Ram", 2000, 10000}};

    int size = sizeof(cars) / sizeof(cars[0]);

    for(int i = 0; i < size; i++){
            printf("%s %d $%d\n", cars[i].model, cars[i].year, cars[i].price);
        
    }

    return 0;
}
*/

// episode 40: pointers (variable that stores the memory adress of another variable)

/*
void birthday(int* age);

int main(){

    int age = 25;
    int *pAge = &age;

    //printf("%p\n", &age);  these both have the same address
    //printf("%p", pAge);


    //printf("%p", &age); // %p prints the pointer adress. the & returns the adress of that variable

    birthday(pAge);

    printf("You are %d years old.", age);

    return 0;
}

void birthday(int* age){
    // age ++; doesnt work because in C when you pass a value into another function to change it you actually just change a copy. you have to change the reference
    (*age)++; // you have to use the dereference *. this retuns the value of 25 then increments by one
}



Bro Codes notes:

void birthday(int* age);

int main() {

    // pointer = A variable that stores the memory address of another variable.
    //                 Benefit: They help avoid wasting memory by allowing you to pass 
    //                 the address of a large data structure instead of copying the entire data.

    int age = 25;
    int *pAge = &age;

    birthday(pAge);

    printf("You are %d years old", age);

    return 0;
}
void birthday(int* age){
    // pass by reference
    (*age)++;
}
*/

// episode 41: writing a file
/*
int main(){

    FILE *pFile = fopen("output.txt", "w");

    char text[] = "jfksdl;afjklas;\nfdsajklfjdask";

    if(pFile == NULL){
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("File was written successfully.");

    fclose(pFile);

    return 0;
}
*/

// episode 42: reading a file
/*
int main(){

    FILE *pFile = fopen("input.txt", "r");

    char buffer[1024] = {0};// temporarily waits so its more efficeint. also 1024 bytes is a good general purpose buffer size


    if(pFile == NULL){
        printf("Could not open file.\n");
        return 1;
    }

    while(fgets(buffer, sizeof(buffer), pFile) != NULL){
        printf("%s", buffer);
    }

    fclose(pFile);

    return 0;
}
*/

// episode 43: malloc (A function in C that dynamically allocates a specified number of bytes in memory)

/*
int main(){

    int number = 0;
    printf("Enter the number of grades: ");
    scanf("%d", &number);

    char *grades = malloc(number * sizeof(char));

    if(grades == NULL){ // prevents segment faults
        printf("Memory allocation failed.");
        return 1;
    }

    for(int i = 0; i < number; i++){
        printf("Enter grade #%d.", i + 1);
        scanf(" %c", &grades[i]);
    }

    for(int i = 0; i < number; i++){
        printf("%c ", grades[i]);
    }

    free(grades); // returning rented space back to the OS
    grades = NULL; // also have to return our key (pointer) back to the OS

    return 0;
}

*/

// episode 44: calloc (alloc() = Contiguous Allocation. Allocates memory dynamically and sets all allocated bytes to 0. malloc() is faster, but calloc() leads to less bugs  calloc(#, size))

/*
int main(){ // this is dynamic allocation where we request and then give back

    int number = 0;
    printf("Enter the number of players: ");
    scanf("%d", &number);

    int *scores = calloc(number, sizeof(int));
    
    if(scores == NULL){
        printf("Memory allocation failed.");
        return 1;
    }

    for(int i = 0; i < number; i++){
        printf("Enter score #%d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    for(int i = 0; i < number; i++){
        printf("%d ", scores[i]);
    }

    free(scores);
    scores = NULL;

    return 0;
}
*/

// episode 45: realloc (realloc() = Reallocation. Resize previously allocated memory realloc(ptr, bytes))

/*
int main(){

    int number = 0;
    printf("Enter the number of prices: ");
    scanf("%d", &number);

    float *prices = malloc(number * sizeof(float));

    if(prices == NULL){
        printf("Memmory allocation failed.\n");
        return 1;
    }

    for(int i = 0; i < number; i++){
        printf("Enter price #%d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    int newNumber = 0;
    printf("Enter a new number of prices: ");
    scanf("%d", &newNumber);

    float *temp = realloc(prices, newNumber * sizeof(float));

    if(temp == NULL){
        printf("Could not reallocate memory.\n");

    }
    else{
        prices = temp; // the pointer prices now points at new memory and not the old memory
        temp = NULL;
        for(int i = number; i < newNumber; i++){ // continuing where you left off
            printf("Enter price #%d: ", i + 1);
            scanf("%f", &prices[i]);
        }
        for(int i = 0; i < newNumber; i++){
            printf("$%.2f ", prices[i]);
        }
    }



    free(prices);
    prices = NULL;

    
    return 0;
}
*/