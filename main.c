#include <stdio.h>
#include <string.h>

int main() {
    char gender[10];
    float height, weight, bmi;

    // Read user input for gender
    printf("Please enter your gender (male/female): \n");
    scanf("%s", gender);

    // Read user input for height and weight
    printf("Please enter your height in meters: \n");
    scanf("%f", &height);

    printf("Please enter your weight in kilograms: \n");
    scanf("%f", &weight);


    // Calculate BMI
    bmi = weight / (height * height);


    // Display the calculated BMI
    printf("Your BMI is: %.2f\n", bmi);

    // Decision based on gender and BMI with printout
    int is_male = strcmp(gender, "male") == 0;
    if (is_male && bmi < 20 || !is_male && bmi < 19)
        printf("You are underweight.\n");
    else if (is_male && bmi < 25 || !is_male && bmi < 24)
        printf("You are normal weight. \n");


    return 0;
}

// hallo test aenderung ^^
// screenshot kommentar