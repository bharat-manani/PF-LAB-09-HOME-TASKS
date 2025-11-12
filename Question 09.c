#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    printf("Initial values: a=%d, b=%d, c=%d\n", a, b, c);

    int *temp = p1;
    p1 = p2;   
    p2 = p3;   
    p3 = temp; 
    
    *p1 = *p1 + 50;   
    *p2 = *p2 - 70;   
    *p3 = *p3 * 2;  

    printf("After first modifications: a=%d, b=%d, c=%d\n", a, b, c);

    
    p1 = &c;   
    p2 = &a;  
    p3 = &b;   

    
    *p1 = *p1 + *p2;  
    *p2 = *p3 - 50;   
    *p3 = *p3 + 10;   

    printf("After second modifications: a=%d, b=%d, c=%d\n", a, b, c);


    printf("\nFinal Values:\n");
    printf("a = %d\nb = %d\nc = %d\n", a, b, c);

    return 0;
}

