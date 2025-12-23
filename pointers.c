//pointers - that stores the address of a variable...

#include <stdio.h>

int main () {
    int i = 23;
    printf("the address of i is %p" , &i);
    return 0;
}

// we can use u for integer value of address...

#include <stdio.h>

int main () {
    int i = 23;
    int *j = &i;
    printf("the address of i is %p" , &i);
    printf("the address of i is %p" , j);
    return 0;
}

#include <stdio.h>
int main () {
    int i = 23;
    int *ptr = &i;
    printf("address is %u\n" , ptr);
    printf("address is %u\n" , &i);
    ptr++;
    printf("address is %u" , ptr);
    return 0;
}

#include <stdio.h>
int main () {
    int i = 23;
    int *ptr = &i;
    printf("address is %u\n" , ptr);
    printf("address is %u\n" , &i);
    ptr--;
    printf("address is %u" , ptr);
    return 0;
}

#include <stdio.h>
int main () {
    char i = 23;
    char *ptr = &i;
    printf("address is %u\n" , ptr);
    printf("address is %u\n" , &i);
    ptr++;
    printf("address is %u" , ptr);
    return 0;
}

#include <stdio.h>
int main () {
    float i = 23;
    float *ptr = &i;
    printf("address is %u\n" , ptr);
    printf("address is %u\n" , &i);
    ptr++;
    printf("address is %u" , ptr);
    return 0;
}

#include <stdio.h>
int main () {
    double i = 23;
    double *ptr = &i;
    printf("address is %u\n" , ptr);
    printf("address is %u\n" , &i);
    ptr++;
    printf("address is %u" , ptr);
    return 0;
}

//for value of address...
#include <stdio.h>

int main () {
    int i = 23;
    int *j = &i;
    printf("the address of i is %p" , &i);
    printf("the address of i is %p" , j);
    printf("the value of address j is %d\n" , *j);
    return 0;
}


// swapping call by value...
#include <stdio.h>

void swap(int a , int b){
    int temp = a;
    a = b;
    b = temp;
    printf("after swapping %d %d " , a , b);
}

int main()
{
    int a , b;
    printf("enter two numbers");
    scanf("%d %d" , &a , &b);

    printf("before swapping %d %d " , a , b);
    swap(a , b);
    return 0;
}


// swapping call by reference...
#include <stdio.h>

void swap(int *a , int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a , b;
    printf("enter two numbers");
    scanf("%d %d" , &a , &b);

    printf("before swapping %d %d " , a , b);
    swap(&a , &b);
    printf("after swapping %d %d " , a , b);

    return 0;
}