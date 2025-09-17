#include <stdio.h>
#include <math.h>

int main()
{
    // declare variables<-- These are comments, you can remove them if you want to
    float x1, x2, y1, y2, distance;

    // get user input
    printf("Enter the first set of coordinates: \n");
    scanf("%f, %f", &x1, &y1);

    printf("Enter the second set of coordinates!: \n");
    scanf("%f, %f", &x1, &x2);

    // calculate the length
    distance = sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    // print the result
    printf("The distance is:%f", distance);
    return 0;
}