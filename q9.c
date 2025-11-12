
#include <stdio.h>

int main(void) {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;


    int *temp1 = p1;
    p1 = p2; 
    p2 = p3; 
    p3 = temp1; 

    
    *p1 += 10;
    *p2 -= 20; 
    *p3 *= 2;  

    
    p1 = &c;
    p2 = &a; 
    p3 = &b; 


    *p1 += 5;   
    *p2 -= 50;  
    *p3 *= 3;   

    printf("Final values:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);

    return 0;
}
