#include <stdio.h>

int main() {
    float fahrenhite , celcius ;
    printf("enter the temp in fahrenhite:");
    scanf("%f" , &fahrenhite);
    printf("enter the temp in celcius:");
    scanf("%f" , &celcius);

    celcius = (fahrenhite-32)/9*5;
    fahrenhite = (9*celcius+160)/5;


    printf("the value of temp from fahrenhite to celcius is %f/n" , celcius);
    printf("the value of temp from celcius to fahrenhite is %f/n", fahrenhite);
    return 0;
}

#include <stdio.h>

int main() {
    float seconds, minutes, hours1 , hours2;
    printf("enter the value of time in seconds and minutes");
    scanf("%f %f" , &seconds , &minutes);

    hours1= seconds/3600;
    hours2= minutes /60;

    printf("the value of time from seconds to hours is %f" , hours1);
    printf("the value of time from minutes to hour is %f" , hours2);
    printf("\n");
    return 0;
}

#include <stdio.h>

int main () {
    int n , sum , digit1 , digit2 , digit3 , digit4 ;
    printf("enter a four digit number:");
    scanf("%d" , &n);

    digit1 = n/1000;
    digit2 = (n/100)%10;
    digit3 = (n/10)%10;
    digit4 = n%10;
    sum = digit1 + digit2 + digit3 + digit4;

    printf("the sum is %d" , sum);
    printf("\n");
    return 0;
}

#include <stdio.h>

int main () {
   float mm , cm , inches , feet;
    printf("enter distance in mm:");
    scanf("%f" , &mm);

    cm = mm/10;
    mm = 10*cm;
    inches = mm/25.4;
    mm = 25.4*inches;
    mm = 0.03*feet;
    feet = mm/0.03;

    printf("the value of mm to cm , inches , feet is %f\n %f\n %f\n" , cm , inches , feet);
    return 0;
}


#include <stdio.h>
#include <math.h>
int main () {
    int r;
    printf("enter radius:");
    scanf("%d" , &r);

    printf("%f\n" , 3.14*pow(r , 2));
    return 0;
}


#include <stdio.h>
#include <math.h>
int main() {
    float p , r , t , n = 100;
    printf("enter the value of principle , rate , time:");
    scanf("%f %f %f" , &p , &r , &t);

    printf("the value of compound intrest is %f" , p*pow(1+r/n , n*t));
    return 0;
}

#include <stdio.h>

int main() {
    int a , b , temp;
    printf("enter the value of a");
    scanf("%d" , &a);

    printf("enter the value of b");
    scanf("%d" , &b);
    printf("before doing it a is %d\n , b is %d\n" , a , b);

    temp = a;
    a=b;
    b=temp;

    printf("after doing it a is %d\n , b is %d\n" , a , b);
    return 0;
}


#include <stdio.h>

int main () {
    int a = 10 , b = 12 , c , d;
    c = a&b;
    d = a||b;

    printf("c is %d d is %d" , c , d);
    return 0;
}