#include <stdio.h>
#include <stdbool.h> // needed to use booleans
#include <string.h> // provides lots of helpful function for strings
#include <windows.h>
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

int main(){

    int numbers[] = {10, 20, 30, 40, 50};
    printf("%d", numbers[0]);

    char grades[] = {'A', 'B', 'C', 'D'};
    printf("%c", grades[0]);
    return 0;
}