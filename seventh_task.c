#include <stdio.h>

int main()
{
    //Write a program that prints the first N square numbers (1,4,9,16,25...)! Read N from the user Print all square numbers less than N. (This is a different problem.)
    int n;
    printf("Enter a number up to which the square number are to displayed ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        
        printf("%3d", i);
        printf(" I ");
        printf("%d \n",i*i );

    }

    int m;
    int i;
    printf("Enter an upper limit!: ");
    scanf("%d", &m);
    for ( i=1; ;i++){
        int square = i*i;
        if ( square < m){
            printf("%d ", square);
        }
        else{
            break;
        }
    }
        
    
 
return 0;
}
