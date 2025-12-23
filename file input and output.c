//read a file...
#include <stdio.h>
int main () {

    FILE *ptr;
    ptr = fopen("ok.txt" , "r");
    int num;
    fscanf(ptr , "%d" , &num);
    printf("the value of num is %d\n" , num);
    
    return 0;
}

#include <stdio.h>

int main () {

    FILE *ptr;
    ptr = fopen("ok.txt" , "r");
    if (ptr == NULL){
        printf("dont exist");
    }
    else{
    
    int num;

    fscanf(ptr , "%d" , &num);
    printf("the value of num is %d\n" , num);
    
    fscanf(ptr , "%d" , &num);
    printf("the value of num is %d\n" , num);
}
    return 0;
}

// fclose(ptr); - for closing a file at end is imp...

//writing a file...
#include <stdio.h>

int main () {

    FILE *fptr;
    fptr = fopen("ok.txt" , "w");
    int num = 343;
    fprintf(fptr , "%d" , num);
    fclose(fptr);
    return 0;
}

// appending a file...
#include <stdio.h>

int main () {

    FILE *fptr;
    fptr = fopen("ok.txt" , "a");
    int num = 60;
    fprintf(fptr , "%d" , num);
    fclose(fptr);
    return 0;
}