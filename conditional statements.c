#include <stdio.h>

int main () {
    int n1 , n2;
    printf("ENTER THE NUMBERS:");
    scanf("%d %d" , &n1 , &n2);
    if(n1==n2){
        printf("yeshhh");
    } else{
        printf("no");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int given_no;
    printf("enter the number");
    scanf("%d" , &given_no);

    if(given_no % 2 == 0){
        printf("yesh it is even");
    } else{
        printf("no is its not even");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int given_no;
    printf("enter the number");
    scanf("%d" , &given_no);

    if(given_no>=0){
        printf("it is positive");
    } else{
        printf("it is negative");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int leap_year;
    printf("enter the year");
    scanf("%d" , &leap_year);

    if(leap_year % 400 == 0){
        printf("leap year");
    } else if(leap_year % 100 == 0){
        printf("not a leap year");
    } else if(leap_year % 4 == 0){
        printf("leap year");
    } else{
        printf("not a leap year");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int n , m;
    printf("enter the value");
    scanf("%d" , &m);

    if(m>0){
        n = 1;
    } else if(m==0){
        n = 0;
    } else{
        n = -1;
    }
    printf("the value of n is %d" , n);
    return 0;
}


#include <stdio.h>

int main () {
    int height;
    printf("enter the height of person");
    scanf("%d" , &height);

    if(height<=145){
        printf("person is dwarf");
    } else if(height>=146 && height<=168){
        printf("person is average");
    } else if(height>=169 && height<=180){
        printf("person is tall");
    } else{
        printf("person is superman");
    }
    printf("\n");
    printf("the height of a person is %d\n" , height);
    return 0;
}



#include <stdio.h>

int main () {
    int n1 , n2 , n3;
    printf("enter the numbers");
    scanf("%d %d %d" , &n1 , &n2 , &n3);

    if(n1>n2 && n1>n3 && n2>n3){
        printf("n1 is largest number");
    } else if(n1<n2 && n2>n3){
        printf("n2 is largest");
    } else{
        printf("n3 is largest");
    }
    printf("\n");
    return 0;
}


#include <stdio.h>

int main () {
    int math , chem , phy , total , total_;
    total = math + chem + phy;
    total_ = math + phy;
    printf("enter your marks");
    scanf("%d %d %d" , &math , &chem , &phy);

    if(math>=65 && phy>=55 && chem>=50 && (total>=190 || total_>=140)){
        printf("you are qualified");
    } else{
        printf("you are not qualified");
    } 
    printf("\n");
    return 0;
}


#include <stdio.h>

int main () {
    int temp;
    printf("enter the temp");
    scanf("%d" , &temp);

    if(temp < 0){
        printf("frezzing temp");
    } else if(temp>=0 && temp<=10){
        printf("very cold temp");
    } else if(temp>10 && temp<=20){
        printf("cold temp");
    } else if(temp>20 && temp<=30){
        printf("normal temp");
    } else if(temp>30 && temp<40){
        printf("hot temp");
    } else{
        printf("very hot temp");
    }
    printf("\n");
    return 0;
}


#include <stdio.h>

int main() {
    int s1 , s2 , s3;
    printf("enter the sides of triangle");
    scanf("%d %d %d" , &s1 , &s2 , &s3);

    if(s1==s2 && s2!=s3 && s3!=s1){
        printf("it is a scalene triangle");
    } else{
        printf("it is not");
    }
    printf("\n");
    return 0;
}


#include <stdio.h>

int main() {
    int id , name, unit_consumed;
    printf("enter id , name , and unit you consumed");
    scanf("%d %d %d" , &id , &name , &unit_consumed);

    if(unit_consumed>=0 && unit_consumed<=199){
        printf("the charge unit is 1.20");
    } else if(unit_consumed>200 && unit_consumed<400){
        printf("the charge unit is 1.50");
    } else if(unit_consumed>400 && unit_consumed<600){
        printf("the charge unit is 1.80");
    } else{
        printf("the charge unit is 2.00");
    }
    printf("\n");
    return 0;
}

#include <stdio.h>
#include <math.h>

int main() {
    int a , b , c , d;
    float x1 , x2;
    printf("enter the value of a , b and c");
    scanf("%d" , &a , &b , &c);
    d = b*b-4*a*c;

    if(d==0){
        printf("both roots are equal");
        x1 = -b/2.0*a;
        x2 = x1;
        printf("first root %f" , x1);
        printf("second root %f" , x2);
    } else if(d>0){
        printf("both roots are real and different");
        x1 = -b+sqrt(d)/2.0*a;
        x2 = -b-sqrt(d)/2.0*a;
        printf("first root %f" , x1);
        printf("second root %f" , x2);
    } else{
        printf("roots are imaginary and have no value");
    }
    return 0;
}

// to reverse a number...
#include <stdio.h>
int main () {
    int number , right_no , rev = 0;
    printf("enter the no");
    scanf("%d" , &number);

    while(number!=0){
        right_no = number % 10;
        rev = rev*10 + right_no;
         number = number /10;
    }
    printf("the reveres no is %d" , rev);
    printf("\n");
    return 0;
}


#include <stdio.h>

int main() {
    int n , original ,right, rev = 0;
    
    printf("Enter a number: ");
    scanf("%d", &n);
    original = n;

    while (n != 0) {
        right = n % 10; 
        rev = rev * 10 + right; 
        n = n / 10; 
    }
    
    if (rev == original) {
        printf("Yes, it is a palindrome.\n");
    } else {
        printf("No, it is not a palindrome.\n");
    }
    
    return 0;
}


#include <stdio.h>
#include <math.h>

int main () {
    int rem , n , temp , arm = 0 , digit = 0;
    printf("enter the number:");
    scanf("%d" , &n);
    temp = n;

    while(temp!=0){
        temp = temp/10;
        digit++;
    }
    temp = n;

    while(n>0){
        rem = n%10;
        arm = arm + pow(rem , digit);
        n = n/10;
    }

    if(arm == temp){
        printf("armstrong\n");
    } else{
        printf("not");
    }
    return 0;
}


#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);  

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        printf("It is a vowel\n");
    } else {
        printf("Not a vowel\n");
    }
    return 0;
}


#include <stdio.h>

int main () {
  float radius , length , breadth , height , area , base ;
  int choice;

  printf("choose shape circle rectangle triangle:");
  printf("1 circle");
  printf("2 rectangle");
  printf("3 triangle");
  printf("enter choice (1/2/3)");
  scanf("%d" , &choice);

  switch(choice){
    case 1:
    printf("enter radius:");
    scanf("%f" , &radius);
    area = 3.14*radius*radius;
    printf("%f" , area);
    break;

    case 2:
    printf("enter l b h");
    scanf("%f %f %f" , &length , &breadth , &height);
    area = length*breadth*height;
    printf("%f" , area);
    break;

    case 3:
    printf("enter height");
    scanf("%f" , &height);
    area = 0.5*base*height;
    printf("%f" , area);
    break;
  }
return 0;
}


#include <stdio.h>

int main () {
  char operator;
  float a , b , sum , sub , mul;
  int choice;

  printf("choose the operator sum , sub , mul ");
  printf("1 sum");
  printf("2 sub");
  printf("3 mul");
  printf("enter choice(1/2/3)");
  scanf("%d" , &choice);

  switch(choice){
    case 1 :
    printf("enter value of a and b");
    scanf("%f %f" , &a , &b);
    sum = a + b;
    printf("%f" , sum);
    break;

    case 2 :
    printf("enter value of a and b");
    scanf("%f %f" , &a , &b);
    sub = a - b;
    printf("%f" , sub);
    break;  

    case 3 :
    printf("enter value of a and b");
    scanf("%f %f" , &a , &b);
    mul = a*b;
    printf("%f" , mul);
    break;  
  } 
  return 0;
}


#include <stdio.h>

int main() {
    int a , b , c , d;
    float x1 , x2;
    int choice;
    printf("enter the value of a , b and c:");
    scanf("%d %d %d" , &a , &b , &c);
    d = b*b-4*a*c;
    printf("enter the case(1/2/3)");
    scanf("%d" , &choice);

    switch(choice){
        case 1 :
        if(d==0){
            printf("roots are real");
            x1 = -b/2*a;
            x2 = x1;
            printf("root1 is root2 is %f %f" , x1 , x2);
        } else {
            printf("nothing");
            break;
        }

        case 2 :
        if(d>0){
            printf("root is not real");
            x1 = -b+sqrt(d)/2*a;
            x2 = -b+sqrt(d)/2*a;
            printf("root1 is root 2 is %f %f" , x1 , x2);
        } else{
            printf("nothing");
            break;
        }
        
        case 3 :
        if(d<0){
            printf("roots are imaginary");
        } else {
            printf("nothing");
            break;
        }
    }
    return 0;
}

int main() {
    int weeks , choice;
    printf("enter your choice(1/2/3/4/5/6/7)");
    scanf("%d" , &choice); 

    switch(choice){
        case 1 :
        printf("the day is monday");
        break;

        case 2 :
         printf("the day is tuesday");
        break;

        case 3 :
         printf("the day is wednesday");
        break;

        case 4 :
         printf("the day is thrusday");
        break;

        case 5 :
         printf("the day is friday");
        break;

        case 6 :
         printf("the day is saturday");
        break;

        case 7 :
         printf("the day is sunday");
        break;

        default :
        printf("invalid number you enter");
    }
    return 0;
}


#include <stdio.h>

int main () {
    char operator = {'+' , '-' , '*' , '/'};
    float a , b;
    float c = 100; // for percentage calculation...
    int choice;

    printf("choose the operator:");
    printf("1 '+' ");
    printf("2 '-' ");
    printf("3 '*' ");
    printf("4 '/' ");
    printf("5 '/' '*' ");
    printf("enter the choice(1/2/3/4/5)");
    scanf("%d" , &choice);

    switch(choice) {
        case 1 :
        printf("enter value of a and b\n");
        scanf("%d %d" , &a , &b);
        operator = a+b;
        printf("the value is %d" , a+b);
        break;

        case 2 :
        printf("enter value of a and b\n");
        scanf("%d %d" , &a , &b);
        operator = a-b;
        printf("the value is %d" , a-b);
        break;

        case 3 :
        printf("enter value of a and b\n");
        scanf("%d %d" , &a , &b);
        operator = a*b;
        printf("the value is %d" , a*b);
        break;

        case 4 :
        printf("enter value of a and b\n");
        scanf("%d %d" , &a , &b);
        operator = a/b;
        printf("the value is %d" , a/b);
        break;

        case 5 :
        printf("enter value of a and b\n");
        scanf("%d %d" , &a , &b);
        operator = a/b*c;
        printf("the value is %f" , a/b*c);
        break;
    }
    return 0;
}


#include <stdio.h>

int main () {
    float amount , unit1 , unit2 , unit3;
    int choice;

    printf("choose the unit");
    printf("1 unit1");
    printf("2 unit2");
    printf("3 unit3");
    printf("enter the choice(1/2/3)");
    scanf("%d" , &choice);

    switch(choice){
        case 1:
        printf("enter the unit1");
        scanf("%f" , &unit1);

        if(unit1<=50){
            amount = unit1 *0.50;
            printf("%f" , amount);
        } else {
            printf("nothing");
        }
        break;

        case 2:
        printf("enter the unit2");
        scanf("%f" , &unit2);

        if(unit2>50 && unit2<=150){
            amount = unit2 *0.75;
            printf("%f" , amount);
        } else {
            printf("nothing");
        }
        break;

        case 3:
        printf("enter the unit3");
        scanf("%f" , &unit3);

        if(unit3>150 && unit3<=250){
            amount = unit3 *1.20;
            printf("%f" , amount);
        } else {
            printf("nothing");
        }
        break;
    }
    return 0;
}