#include <stdio.h>
#include <math.h> //Why do we need this library?

int main()
{
    // declare variables
    float a, b, c, D, x1, x2;
    // get user input
    printf("Enter values of a, b and c!: \n");
    scanf("%f,%f,%f", &a, &b, &c);
    /* calculate the discriminant   <-- this is a comment for multiple lines
     the discriminant is: b² - 4ac
    */
    D= sqrt((b*b)-4*a*c);
    // according to the value of the discriminant, calculate the roots and print the results
    x1=((-b+D)/2);
    x2=((-b-D)/2);
    if(x1=x2)
        printf("The only root is: %f", x1);
    else
        printf("The two roots are: %f, %f", x1, x2);
    return 0;
}