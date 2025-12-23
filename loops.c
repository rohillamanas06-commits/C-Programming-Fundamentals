// factorial...
#include <stdio.h>

int main () {
    int i , f = 1 , num;
    printf("enter the number:");
    scanf("%d" , &num);


    for(int i = 1 ; i<=num ; i++){
        f = f*i;
    }
    printf("the factorial of %d is %d" , num , f);
return 0;
}



#include <stdio.h> 

int main() {
    int i;
    printf("enter the no");
    scanf("%d" , &i);

    for(int i = 1 ; i<=10 ; i++){
        printf("%d\n" , i);
    }
    return 0;
}


#include <stdio.h> 

int main() {
    int n , sum = 0;
    printf("enter the no");
    scanf("%d" , &n);

    for(int n = 1 ; n<=10 ; n++){
        printf("%d\n" , 2*n);
        sum = sum + 2*n;
    }
    printf("the sum is %d" , sum);
    return 0;
}


#include <stdio.h> 

int main() {
    int n , sum = 0;
    float avg;
    printf("enter the no");
    scanf("%d" , &n);

    for(int n = 1 ; n<=10 ; n++){
        printf("%d\n" , 2*n-1);
        sum = sum + 2*n-1;
        avg = sum/10.0;
    }
    printf("the sum is %d" , sum);
    printf("the avg is %f" , avg);
    return 0;
}


#include <stdio.h> 

int main() {
    int i , n;
    printf("enter no");
    scanf("%d" , &n);

    for(int i = n ; i<=n ; i++){
        printf("no is %d\n and the cube is %d\n" , n , n*n*n);  
    }
    return 0;
}


#include <stdio.h> 

int main() {
    int n , sum = 0;
    printf("enter the numbers");
    scanf("%d" , &n);

    for(int i = 0 ; i<=10 ; i++){
        printf("%d\n" , 2*i);
        sum = sum + 2*i;
    }
    printf("the sum of first 10 even no is %d" , sum);
    return 0;
}



#include <stdio.h> 

int main() {
    int n , sum = 0;
    printf("enter the numbers");
    scanf("%d" , &n);

    for(int i = 1 ; i<=10 ; i++){
        printf("%d\n" , 2*i-1);
        sum = sum + 2*i-1;
    }
    printf("the sum of first 10 odd no is %d" , sum);
    return 0;
}

// pattern ques...
#include <stdio.h>  

int main() {
    int i, j, rows;  

    printf("Input number of rows : ");  
    scanf("%d", &rows);  

    for (i = 1; i <= rows; i++) {  
        for (j = 1; j <= i; j++)  
            printf("%d", j);  

        printf("\n");  
    }
}


#include <stdio.h>  

int main() {
    int i, j, rows;  

    printf("Input number of rows : ");  
    scanf("%d", &rows);  

    for (i = 1; i <= rows; i++) {  
        for (j = 1; j <= i; j++)  
            printf("%d", i);  

        printf("\n");  
    }
}


#include <stdio.h>  

int main() {
    int i, j, rows , k = 1;  

    printf("Input number of rows : ");  
    scanf("%d", &rows);  

    for (i = 1; i <= rows; i++) {  
        for (j = 1; j <= i; j++)  
            printf("%d", k++);  

        printf("\n");  
    }
}

#include <stdio.h>
int main() {

  int i, n;
  int t1 = 0, t2 = 1;
  int nextTerm = t1 + t2;

  printf("Enter the number of terms: ");
  scanf("%d", &n);
  printf("Fibonacci Series: %d, %d, ", t1, t2);

  
  for (i = 3; i <= n; i++) {
    printf("%d, ", nextTerm);
    t1 = t2;
    t2 = nextTerm;
    nextTerm = t1 + t2;
  }
  return 0;
}


#include <stdio.h>

int main() {
    int i , j , rows;
    printf("enter the number of rows:");
    scanf("%d" , &rows);

    for(i = rows ; i>=1 ; i--){
        for(j = 1 ; j<=i ; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

// floyd  triangle...
#include <stdio.h>
int main() {
   int rows, i, j, number = 1;
   printf("Enter the number of rows: ");
   scanf("%d", &rows);
   for (i = 1; i <= rows; i++) {
      for (j = 1; j <= i; j++) {
         printf("%d ", number);
         number++;
      }
      printf("\n");
   }
   return 0;
}

//prime or not

#include <stdio.h>

int main() {
    int n, prime = 1; 
    printf("Enter the number: ");
    scanf("%d", &n);

    if (n <= 1) {
        prime = 0; 
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) { 
                prime = 0; 
            }
        }
    }

    if (prime) {
        printf("%d is a prime number\n", n);
    } else {
        printf("%d is not a prime number\n", n);
    }
    return 0;
}

//pascal triangle...
#include <stdio.h>

int main() {
    int rows, num = 1;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {
        for (int j = rows - i; j >= 1; j--) {
            printf(" "); 
        }
    
        for (int k = 1; k <= i; k++) {
            printf("%d ", num); 
            num++;
        }
        printf("\n");
    }
    return 0;
}

//star pascal...
#include <stdio.h>

int main() {
    int rows, num = 1;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {
        for (int j = rows - i; j >= 1; j--) {
            printf(" "); 
        }
    
        for (int k = 1; k <= i; k++) {
            printf("* "); 
            num++;
        }
        printf("\n");
    }
    return 0;
}


//star floyd...
#include <stdio.h>
int main() {
   int rows, i, j, number = 1;
   printf("Enter the number of rows: ");
   scanf("%d", &rows);
   for (i = 1; i <= rows; i++) {
      for (j = 1; j <= i; j++) {
         printf("* ");
         number++;
      }
      printf("\n");
   }
   return 0;
}