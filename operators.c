//there are many operators in c...
//types...
//1.unary 2.binary 3.ternary...

//unary - like increment and decrement... logical operators...
// ex are - , + , -- , ++...

#include <stdio.h>

int main () {
    int a , b , c;
    a = 5;
    b = 10;
    c = a+(-b);
    printf("c is %d" , c);
    return 0;
}//-5

//binary operator...
//ex are > , < , || , && , == , +!...
//bitwise operator are alse binary like & , | , << , >> , ~ , ^...

#include <stdio.h>

int main () {
    int a = 10;
    int b = 5;
    printf("value is %d" , a|b);
    return 0;
}//0

#include <stdio.h>

int main () {
    int a = 10;
    int b = 5;
    printf("value is %d" , a&b);
    return 0;
}//15

#include <stdio.h>

int main () {
    int a = 10;
    int b = 5;
    printf("value is %d" , a^b); //toggle the bits
    return 0;
}//15

// a^b if operator are same you get 0 and if different you get 1...

#include <stdio.h>

int main () {
    int a = 10;
    int b = 2;
    printf("value is %d" , a<<b); //left shift operator...
    return 0;
}//40

#include <stdio.h>

int main () {
    int a = 10;
    int b = 4;
    printf("value is %d" , a<<b); 
    return 0;
}//160

#include <stdio.h>

int main () {
    int a = 10;
    int b = 4;
    printf("value is %d" , a>>b); //right shift operator...
    return 0;
}//0

#include <stdio.h>

int main () {
    int a = 10;
    int b = 2;
    printf("value is %d" , a<<b); //right shift operator...
    return 0;
}//40

//in the left shift we multiply...
//in the right shift we divide...
//short trick for left one - a*2 ki power b...
//short trick for right one - a/2 ki power b...

//~ bitwise not
 
#include <stdio.h>

int main () {
    int a = 5;
    int b = ~a;
    printf("%d" , b);
    return 0;
}//-6

#include <stdio.h>

int main () {
    int a = 10;
    int b = ~a;
    printf("%d" , b);
    return 0;
}//-11

//short trick is -(a+1)...
//it reverse the binary but in computer you get negative value...

//comma operator ,
#include <stdio.h>

int main () {
    int a;
    a = 10,4;
    printf("%d" , a);
    return 0;
}//10

#include <stdio.h>

int main () {
    int a;
    a = (10,4);
    printf("%d" , a);
    return 0;
}//4

#include <stdio.h>

int main () {
    int a;
    a = (printf("manas"), 2 , 3);
    return 0;
}//manas and a = 3

#include <stdio.h>

int main () {
    int a;
    a = printf("manas"), 2 , 3;
    return 0;
}//manas and a = 5

#include <stdio.h>

int main () {
    int a;
    a = printf("manasrohilla"), 2 , 3;
    return 0;
}//manasrohilla and a = 12 as name has 12 charcaters...

#include <stdio.h>

int main () {
int a = 8;
int b;
b = (a++ , ++a);
printf("%d %d" , a , b);
return 0;
}// a = 10 , b = 10

#include <stdio.h>

int main () {
int a = 8;
int b;
b = a++ , ++a;
printf("%d %d" , a , b);
return 0;
}// a = 10 , b = 8