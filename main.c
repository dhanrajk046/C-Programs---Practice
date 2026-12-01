#include <stdio.h>

int main()
{
    char c1 = 't'; // 1 byte
    printf("hello %c\n", c1);

    // Single line comments: Compiler will ignore this
    /*
    this is a multi
    line
    comment
    */
    // int, float, char - Data Types

    int a1 = 7;                 // typically 4 bytes
    unsigned short integer = 8; // 2 bytes
    long integer1 = 8;          // 4 bytes
    short integer2 = 8;         // 2 bytes

    float b1 = 8.0f;                    // 4 bytes - ~6-7 decimal digits precision
    double myfloat1 = 7.45;             // 8 bytes - ~15 decimal digits precision
    long double myfloat2 = 7.43453455L; // On 64-bit Windows (MinGW), long double is typically 12 or 16 bytes (not 10 bytes)—let sizeof(long double) tell you what your compiler actually uses.

    printf("The size taken by int is %zu\n", sizeof(int));
    printf("The size taken by unsigned int is %zu\n", sizeof(unsigned int));
    printf("The size taken by float is %zu\n", sizeof(float));
    printf("The size taken by double is %zu\n", sizeof(double));
    printf("The size taken by long double is %zu\n", sizeof(long double));

    printf("\n *******Rules for creating variables********\n");
    int harryName;   // This is variable declaration
    harryName = 76;  // This is variable initialization
    char five = '5'; // This is variable declaration and initialization

    const int i = 9;
    // i = 10
    harryName = 98;

    printf("\n *******Types of operators in C********\n");
    /*
    Arithmetic Operators
    Relational Operators
    Logical Operators
    Bitwise operators
    Assignment Operators
    Misc Operators
    */

    // Arithmetic Operators
    int a = 60, b = 7, c = 8;
    printf("The sum of a and b is %d\n", a + b);
    printf("The difference of a and b is %d\n", a - b);
    printf("The multiplication of a and b is %d\n", a * b);
    printf("The division of a and b is %d\n", a / b);
    printf("The modulo of a and b is %d\n", a % b);
    printf("The increment result of a  is %d\n", ++a);
    printf("The decrement result of a is %d\n", --a);

    // Relational Operators
    int harry = 9, rohan = 45;
    printf("%d\n", harry == rohan);
    printf("%d\n", harry != rohan);
    printf("%d\n", harry > rohan);
    printf("%d\n", harry < rohan);

    // Logical Operators
    int h = 0, j = 1;
    printf("The logical operator returned %d\n", h && j);
    printf("The logical operator returned %d\n", h || j);
    printf("The logical operator returned %d\n", !j);
    printf("The logical operator returned %d\n", !h);

    // Bitwise Operators
    // A = 60 B = 13
    // A = 00111100
    // B = 00001101
    // B = 00001100
    int A = 60, B = 14;
    printf("Bitwise and operator returned %d\n", A & B);
    printf("Bitwise or operator returned %d\n", A | B);
    printf("Bitwise xor operator returned %d\n", A ^ B);
    printf("Bitwise ones complement operator returned %d\n", ~B);
    printf("Bitwise left shift operator returned %d\n", A << B);
    printf("Bitwise right shift operator returned %d\n", A >> B);

    // Assignment Operators
    // =, +=, -=, *=, %=, etc
    int ha = 9;
    ha += 9;
    printf("ha is %d\n", ha);

    // Misc Operator - &, *, ?:

    printf("\n *******Taking input from user in C********\n");
    int harryInput;
    printf("\n Please enter the value of harryInput");
    // scanf("%d", &harryInput);
    // printf("\n Youneed %f as harryInput", (float) harryInput);

    // int num1, num2;
    // scanf("%d", &num1);
    // scanf("%d", &num2);
    // printf("\n num1/num2 is %f", (float)num1/num2);

    printf("\n *******Decision Making in C********\n");
    // int age;
    // printf("Enter your age\n");
    // scanf("%d", &age);
    // if(age<18)
    // {
    //     printf("You cannot drive");
    // }
    // else
    // {
    //     printf("You can drive");
    // }

    // if (age < 18)
    // {
    //     printf("You cannot drive");
    // }
    // else if (age >= 18 && age <= 24)
    // {
    //     printf("You are banned from driving");
    // }
    // else
    // {
    //     printf("You can drive but drive carefully");
    // }

    // H.W - Switch Statement
    // A switch statement in C is a control flow structure that evaluates a single expression once and executes one of many code blocks based on matching constant values. It serves as a cleaner, more readable alternative to long if...else if...else chains

    /*
    switch (expression) {
    case constant1:
        // Code executed if expression == constant1
        break;
    case constant2:
        // Code executed if expression == constant2
        break;
    default:
        // Code executed if no cases match (optional)
    }
    */

    // int i4 = age > 3 ? 100 : 200; // short hand if else
    // printf("%d", i4);

    printf("\n *******Loop in C********\n");

    //While loop
    int index = 0;
    while(index < 1000)
    {
        printf("%d\n", index);
        index++;
    }

    // For Loop
    for(int j = 0; j < 66; j++)
    {
        printf("%d\n",j);
    }

    // Do-while Loop
    do
    {
        /* code */
        printf("do while loop is running");
    } while (j > 65656);

    return 0;
}