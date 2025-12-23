// structures can hold dismillar type of data...

#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main () {
    struct employee e1;
    e1.code = 45;
    e1.salary = 14666.32;
    strcpy(e1.name , "manas");
printf("%d , %f , %s" , e1.code , e1.salary , e1.name);
return 0;
}


#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main () {
    struct employee e1; // we can create more employees also...
    printf("enter the code:");
    scanf("%d" , &e1.code);

    printf("enter the salary:");
    scanf("%f" , &e1.salary);

    printf("enter the name:");
    scanf("%s" , &e1.name);
printf("%d , %f , %s" , e1.code , e1.salary , e1.name);
return 0;
}

// structures kept the data organized...
// structures make data managment easy for programmers...

// structures array...
#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main () {
    struct employee facebook [100];
    facebook[0].code = 100;
    facebook[1].code = 75;
    printf("%d %d" , facebook[0].code , facebook[1].code);
    return 0;
}


#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main () {
    struct employee ok = {100 , 56.3 , "manas"};
    printf("%d %f %s" , ok.code , ok.salary , ok.name);
    return 0;
}


//pointer to structures...
#include <stdio.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main (){
    struct employee e1;
    e1.code = 57;
    struct employee *ptr;
    ptr = &e1;
    printf("%d" , (*ptr).code); // or ptr->code
    return 0;
}

// vector using structures...

#include <stdio.h>

struct vector{
    int i;
    int j;
};

int main () {
    struct vector v = {1 , 2};
    printf("the value of vector is %di + %dj" , v.i , v.j);
    return 0;
}

#include <stdio.h>

struct vector{
    int i;
    int j;
};

int main () {
    struct vector i , j;
    printf("enter vale of i:");
    scanf("%d" , &i.i);

    printf("enter vale of j:");
    scanf("%d" , &j.j);

    printf("the vector is %di + %dj" , i.i , j.j);
}


#include <stdio.h>

struct vector {
int i , j , k;
};

int main (){
    struct vector i , j , k;
    printf("enter the value of i and j and k:\n");
    scanf("%d %d %d" , &i.i , &j.j , &k.k);
    printf("vector is %di + %dj + %dk" , i.i , j.j , k.k);
    return 0;
}

#include <stdio.h>

struct students
{
    int roll;
    float marks;
    char name [30];
};

int main () {
    struct students s[5];
    printf("enter students record:\n");

    for(int i = 0 ; i<5 ; i++){
        printf("enter roll");
        scanf("%d" , &s[i].roll);

        printf("enter marks");
        scanf("%f" , &s[i].marks);

        printf("enter name");
        scanf("%s" , &s[i].name);
    }

       for(int i = 0 ; i<5 ; i++){
        printf("%d\t" , s[i].roll);

        printf("%f\t" , s[i].marks);

        printf("%s\t" , s[i].name);
    }
    return 0;
}

#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};

int main () {
    struct employee e1;
    e1.code = 45;
    e1.salary = 14666.32;
    strcpy(e1.name , "manas");
printf("%d , %f , %s" , e1.code , e1.salary , e1.name);
return 0;
}