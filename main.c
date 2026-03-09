#include <stdio.h>
void printMenu();
void explorer();
void caseToggle();
void CharacterDistance();
void MathCalculation ();
int main(void) {
    char selection;
    printMenu();

    fflush(stdin);
    scanf("%c", &selection);

    switch (selection) {
        case 'A':
            explorer();
            break;
        case 'B':
            caseToggle();
            break;
        case 'C':
            CharacterDistance();
            break;
        case 'D':
            MathCalculation();
            break;
        default:
            break;
    }
    return 0;
}
void printMenu() {
    printf("Please make selection from menu below\n");
    printf("A - ASCII Explorer\n");
    printf("B - Case Toggle (change from upper to lower and vise versa)\n");
    printf("C - Character Distance\n");
    printf("D - Math Calculator\n");
}

//will print next and previous character and print decimal value or character.
void explorer() {
    char input;
    printf("Please input character\n");
    fflush(stdin);
    scanf("%c", &input);

    printf("The ASCII decimal value: %d\n",input);
    printf("The next character is: %c\n", input + 1);
    printf("THe previous value is: %c\n", input - 1);
}

//will convert character to upper case or lower case version
void caseToggle() {
    char LowerCase, UpperCase;
    char input;
    printf("Please input a character to convert to its lower case or upper case version");
    fflush(stdin);
    scanf("%c", &input);

    LowerCase = input + 32;
    UpperCase = input - 32;
    printf("Your Character in Upper Case is: %c\n", UpperCase);
    printf("Your Character in Lower Case is: %c\n", LowerCase);
}
void CharacterDistance() {
    char input, input2;
    int input3;
    printf("Please input 2 character to find the difference\n");
    fflush(stdin);
    scanf("%c %c", &input, &input2);
    printf("The difference between the 2 character is: %d", input3 = input2 - input);

}
void MathCalculation() {
    char selection;
    printf("Please choose any equation\n");
    printf("+ - Addition\n");
    printf("- - Subtraction\n");
    printf("* - Multiplication\n");
    printf("/ - Division\n");

    fflush(stdin);
    scanf("%c", &selection);

    if (selection == '+') {
        int input, input2;
        int input3;
        printf("please enter two character to add them\n");
        scanf("%d %d", &input, &input2);
        input3 = input + input2;
        printf("The added characters are: %d", input3);
    }
    if (selection == '-') {
        int input, input2;
        int input3;
        printf("please enter two character to Subtract them\n");
        scanf("%d %d", &input, &input2);
        input3 = input - input2;
        printf("The Subtracter characters are: %d", input3);
    }
    if (selection == '*') {
        int input, input2;
        int input3;
        printf("please enter two character to multiply them\n");
        scanf("%d %d", &input, &input2);
        input3 = input * input2;
        printf("The Multiplied characters are: %d", input3);
    }
    if (selection == '/') {
        int input, input2;
        double input3;
        printf("please enter two character to Divide them\n");
        scanf("%d %d", &input, &input2);
        input3 = (double)input / input2;
        printf("The Divided characters are: %lf", input3);
    }
}