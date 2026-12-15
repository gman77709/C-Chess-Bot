#include <stdio.h>
#include <stdbool.h> // needed to use booleans
#include <string.h> // provides lots of helpful function for strings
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

int main() {

    printf("hello world");
    return 0;
}