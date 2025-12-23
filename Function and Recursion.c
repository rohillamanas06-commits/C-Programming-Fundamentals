//function is a block of code which perform a particular task..
//a function can be reused..

#include <stdio.h>

int sum (int , int);

int sum(int x , int y){
    printf("the sum is %d\n" , x+y);
}

int main () {
    int a = 1;
    int b = 2;
    
    sum(a,b);

    int a1 = 1;
    int b1 = 5;

    sum(a1 , b1);

    int a2 = 4;
    int b2 = 7;

    sum(a2 , b2);
return 0;

}

#include <stdio.h>

void good_morning();
void good_evening();
void good_night();

void good_morning(){
    printf("good morning\n");
}
void good_evening(){
    printf("good evening\n");
}
void good_night(){
    printf("good night\n");
}

int main() {
    good_morning();
    good_evening();
    good_night();
    return 0;
}

#include <stdio.h>

void printHW(int count);

int main () {
    printHW(5);
    return 0;
}

void printHW(int count){
    if(count == 0){
        return 0;
    }
    printf("hello world");
    printHW(count-1);
}


#include <stdio.h>

void namaste();
void bonjour();

void namaste(){
    printf("namaste\n");
}

void bonjour(){
    printf("bonjour\n");
}

int main () {
    printf("enter f for french and i for indian");
    char ch;
    scanf("%c" , &ch);
    if(ch=='i'){
        printf("namaste\n");
    } else if(ch=='f'){
        printf("bonjour\n");
    } else {
        printf("Invalid input");
    }
    return 0;
}


#include <stdio.h>

void leap_year();
void not_leap_year();

void leap_year(){
    printf("leap year\n");
}

void not_leap_year(){
    printf("not_leap_year\n");
}

int main () {
    printf("enter the year:");
    int n;
    scanf("%d" , &n);
    if(n%400==0){
        printf("leap_year\n");
    } else if(n%100==0){
        printf("not_leap_year\n");
    } else if(n%4==0){
        printf("leap_year\n");
    } else  {
        printf("not_leap_year\n");
    }
    return 0;
}


#include <stdio.h>

void palidrone();
void not_palidrone();

void palidrone(){
    printf("palidrone");
}


void not_palidrone(){
    printf("not_palidrone");
}

int main () {
    printf("enter the number:");
    int n , right_n , temp , rev = 0;
    scanf("%d" , &n);
    temp = n;

    while(n!=0){
        right_n = n%10;
        rev = rev*10 + right_n;
        n= n/10;
    }

    if(temp == rev){
        printf("palidrone\n");
    } else{
        printf("not_palidrone\n");
    }
    return 0;
}

#include <stdio.h>

int pattern (int , int);

int pattern (int i , int j){
    printf("*");
}

int main () {
    int n;
    printf("enter the number:");
    scanf("%d" , &n);

    for(int i = n ; i>=1 ; i--){
        for(int j = 1 ; j<=i ; j++){
            pattern(i , j);
        }
        printf("\n");
    }
    return 0;
}


#include <stdio.h>

int fibonaci(int , int);

int fibonaci(int t1 , int t2){
    printf("fibonaci series is %d %d" , t1 , t2);
}

int main () {
    int n , t1 = 0 , t2 = 1 , next_term;
    next_term = t1 + t2;

    printf("enter the number");
    scanf("%d" , &n);

    fibonaci(t1 , t2);

    for(int i = 3 ; i<=n ; i++){
        printf("%d" , next_term);
        t1 = t2;
        t2 = next_term;
        next_term = t1 + t2;
    }
    return 0;
}

#include <stdio.h>

int pattern (int , int);

int pattern (int number , int j){
    printf("%d" , number);
}

int main (){
    int n , number = 1;
    printf("enter the number:");
    scanf("%d" , &n);

    for(int i = 1 ; i<=n ; i++){
        for(int j = 1 ; j<=i ; j++){
            pattern(number , j);
            number++;
        }
        printf("\n");
    }
    return 0;
}

#include <stdio.h>

void area_of_circle(r);

void area_of_circle(r){
    printf("area of circle is %f" , 3.14*r*r);
}

int main () {
    int r;
    printf("enter the radius:");
    scanf("%d" , &r);

    area_of_circle(r , r);
    return 0;
}


//gcf or gcd or hcf
#include <stdio.h>

int findhcf (int , int);
int findhcf (int a , int b){
    int temp;
    if(a==0 || b==0){
        return 0;
    }
    while(b!=0){
        temp = a%b;
        a = b;
        b = temp;
    }
    return a;
}

int main () {
    int a , b , hcf;
    printf("enter the number a:");
    scanf("%d" , &a);

    printf("enter the number b:");
    scanf("%d" , &b);
    hcf = findhcf(a , b);
    printf("hcf of %d and %d is %d" , a , b , hcf);
    return 0;
}


//star pascal pattern using function...
#include <stdio.h>

int pattern (int , int);


int pattern (int i , int j){
    printf("* ");
}

int main () {
    int i , j , k , rows , num = 1;
    printf("enter the fucking rows:");
    scanf("%d" , &rows);

    for(i = 1 ; i<=rows ; i++){
        for(j = (rows-i) ; j>=1 ; j--){
            printf(" ");
        }
        for(k = 1 ; k<=i ; k++){
            pattern(i , j);
            num++;
        }
        printf("\n");
    }
    return 0;
}

//recursion - a function defined in C can call itself is called recursion...
// a function calling itself is called recursive function...

// sum of natural numbers...
#include <stdio.h>

int sumok (int n);

int main () {
    printf("the sum is %d" , sumok(5));
    return 0;
}

int sumok (int n){
    if(n==1){
        return 1;
    }
    int sumNm1 = sumok(n-1);
    int sumN = sumNm1 + n;
    return sumN;
}

// factorial of natural numbers...
#include <stdio.h>

int fac (int n);

int main () {
    printf("the fac is %d" , fac(5));
    return 0;
}

int fac (int n){
    if(n==1){
        return 1;
    }
    int facNm1 = fac(n-1);
    int facN = facNm1 * n;
    return facN;
}

#include <stdio.h>

float convertemp (float celcius);

int main () {
    printf("far is %f" , convertemp(0));
    return 0;
}

float convertemp (float celcius){
    float far = celcius * (9/5) + 32;
    return far;
}


#include <stdio.h>

int calcpercentage (int math , int science , int physics);

int main () {
    int science = 99;
    int math = 67;
    int physics = 86;

    printf("percentage is %d" , calcpercentage(math , science , physics));
    return 0;
}

int calcpercentage (int math , int science , int physics){
    return ((science + math + physics)/3);
}
