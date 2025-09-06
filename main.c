/*
 * Name: Dominic Pressler
 * Description: Calculates the roots of a quadratic equation
 * Date: 09/03/25
 */

#include <stdio.h>
#include <math.h>


int main(void) {

    //initializing the values
    double a,b,c;

    //ask user for input
    printf("Enter three values(a b c): ");
    scanf(" %lf %lf %lf", &a, &b, &c);

    //creating the discriminant to allow an easier to read x value equation.
    double discriminant = (b*b) - (4*a*c);

    //x value equations
    double x1 = (-b + sqrt(discriminant)) / (2 * a);
    double x2 = (-b - sqrt(discriminant)) / (2 * a);

    //print the values to the terminal
    printf("x = %.2lf\nx = %.2lf\n", x1, x2);

    return 0;
}