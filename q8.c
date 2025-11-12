
#include <stdio.h>

int main(void) {
    int arr[] = {10,20,30,40,50,60,70};
    int *ptr = arr; 
    printf("ptr points to arr[0] = %d\n", *ptr);        
    printf("*(ptr + 3) = %d\n", *(ptr + 3));          
    printf("ptr[2] = %d\n", ptr[2]);                  

    
    ptr = ptr + 4; 
    printf("After moving ptr by 4, *ptr = %d (arr[4])\n", *ptr); 
    printf("ptr[-1] = %d (arr[3])\n", ptr[-1]);                 
    printf("ptr[2] = %d (arr[6])\n", ptr[2]);                   

    int *p6 = &arr[5];
    printf("Pointer p6 points to arr[5] = %d\n", *p6); 

    return 0;
}
