//array is a collection of element of same data type in a contagious way....

/*#include <stdio.h>
int main () {
    int marks[2];
    printf("enter phy:");
    scanf("%d" , &marks[0]);

    printf("enter chem");
    scanf("%d" , &marks[1]);

    printf("phy = %d , chem = %d" , marks[0] , marks[1]);
    return 0;
}


#include <stdio.h>

int main () {
  float price [3];
  printf("enter 3 prices:");
  scanf("%f" , &price[0]);
  scanf("%f" , &price[1]);
  scanf("%f" , &price[2]);
  printf("total price1 : %f\n" , price[0]+(0.18*price[0]));
  printf("total price1 : %f\n" , price[1]+(0.18*price[1]));
  printf("total price1 : %f\n" , price[2]+(0.18*price[2]));

  return 0;

}



#include <stdio.h>

int main () {
  float price [] = {22.0 , 34.0 , 57.0};
  printf("total price1 : %f\n" , price[0]+(0.18*price[0]));
  printf("total price1 : %f\n" , price[1]+(0.18*price[1]));
  printf("total price1 : %f\n" , price[2]+(0.18*price[2]));

  return 0;

}


#include <stdio.h>

int main () {
    int a[2] [3] , i , j , sum = 0;
    printf("enter the element of matrix:");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &a[i] [j]);
        }
    }
    printf("matrix is \n");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            printf("%d\t" , a[i] [j]);
            sum = sum + a[i] [j];
        }
        printf("\n");
    }
    printf("the sum is %d" , sum);
    return 0;
}

#include <stdio.h>

int main () {
    int a[2] [3] , i , j , multiply = 1;
    printf("enter the element of matrix:");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &a[i] [j]);
        }
    }
    printf("matrix is \n");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            printf("%d\t" , a[i] [j]);
            multiply = multiply * a[i] [j];
        }
        printf("\n");
    }
    printf("the sum is %d" , multiply);
    return 0;
}


// transpose of matrix...
#include <stdio.h>

int main () {
    int a[2] [3] , i , j;
    printf("enter the element of matrix:");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &a[i] [j]);
        }
    }
    printf("matrix is \n");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            printf("%d\t" , a[i] [j]);
        }
        printf("\n");
    }
    printf("the transpose is \n");
    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<2 ; j++){
            printf("%d" , a[j] [i]);
        }
        printf("\n");
    }
    return 0;
}

// transpose of matrix by user input...
#include <stdio.h>

int main()
{
    int m , n;

    printf("enter rows and columns of matrix:");
    scanf("%d %d" , &m , &n);

    int a[m][n];

    printf("enter elements of matrix:");
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            scanf("%d" , &a[i][j]);
        }
    }

    printf("transpose of matrix is:\n");


    for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j<m ; j++){
            printf("%d " , a[j][i]);
        }
        printf("\n");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int a[] = {1 , 4 , 6};
    if(a[0]>a[1] && a[0]>a[2]){
        printf("yes a[0] is is the greatest");
    } else if (a[1]>a[0] && a[1]>a[2]){
        printf("yes a[1] is the greatest");
    } else{
        printf("a[2] is greatest");

    }
    return 0;
}

// bubble sort in ascending order...
#include <stdio.h>

int main () {
    int a[] = {1 , 3 , 7 , 5 , 0 , 2 , 4 , 8 , 6};
    int length = 9;
    for(int i = 0 ; i<length ; i++)
    {
        for(int j = 0 ; j<(length-1) ; j++)
        {
            if (a[j] > a[j+1]){
                a[j] = a[j+1];
                int temp = a[j];
                a[j+1] = temp;
            }
        }
    }
    for(int i = 0 ; i<length ; i++){
        printf("a[%d] = %d\n" , i , a[i]);
    }
    return 0;
}

// Bubble sort in descending order...
#include <stdio.h>
int main () {
    int a[] = {1 , 3 , 7 , 5 , 4};
    int length = 5;
    for(int i = 0 ; i<length ; i++)
    {
        for(int j = 0 ; j<(length-1) ; j++)
        {
            if (a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    for(int i = length-1 ; i>=0 ; i--){
        printf("a[%d] = %d\n" , i , a[i]);
    }
    return 0;
}


// sum of two matrices...
#include <stdio.h>
int main () {
    int a[3] [3] , b[3] [3] , sum[3] [3] , i , j;
    printf("enter the elements of matrix A:");
    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &a[i] [j]);
        }
    }

    printf("enter the elements of matrix B:");
    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &b[i] [j]);
        }
    }

    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<3 ; j++){
            sum[i][j] = a[i][j]+b[i][j];
        }
    }
    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<3 ; j++){
            printf("%d\t" , sum[i][j]);
            
        }
        printf("\n");
    }
    return 0;
}

// sum of matrices by user input...
#include <stdio.h>

int main()
{
    int m , n;
    printf("enter rows and columns of both matrices:");
    scanf("%d %d" , &m , &n);

    int a[m][n] , b[m][n] , mul[m][n];

    printf("enter elements of matrix A:");
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            scanf("%d" , &a[i][j]);
        }
    }

    printf("enter elements of matrix B:");
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            scanf("%d" , &b[i][j]);
        }
    }


    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
                mul[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("mul of martix is\n");

    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            printf("%d " , mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}


#include <stdio.h>

int main () {
    int marks[2] = {2 , 4 , 6};
    printf("enter marks of 3 students\n");
    for(int i = 0 ; i<3 ; i++)
    {
        printf("the value of marks at index %d is %d" , i , marks[i]);
    }
    return 0;
}


#include <stdio.h>

int main () {
    int marks[3];
    printf("enter marks of 3 students\n");
    for(int i = 0 ; i<3 ; i++)
    {
        scanf("%d" , &marks[i]);
    }
    for(int i = 0 ; i<3 ; i++)
    {
        printf("the value at index %d is %d" , i , marks[i]);
    }
    return 0;   
}


#include <stdio.h>

int main () {
    int a = 23;
    int *ptr = &a;
    printf("the address is %u\n" , ptr);
    printf("the address is %u\n" , &a);
    ptr++;
    printf("the address is %u\n" , ptr);
    ptr--;
    printf("the address is %u\n" , ptr);
    printf("the value of address is %d\n" , a);
    return 0;
}

#include <stdio.h>

int main () {
    char a = 'B';
    char *ptr = &a;
    printf("the address is %u\n" , ptr);
    printf("the address is %u\n" , &a);
    ptr++;
    printf("the address is %u\n" , ptr);
    ptr--;
    printf("the address is %u\n" , ptr);
    return 0;
}

#include <stdio.h>

int main (){
   float a = 23.7;
   float *ptr = &a;
    printf("the address is %u\n" , ptr);
    ptr++;
    printf("the address is %u\n" , ptr);
    ptr--;
    printf("the address is %u\n" , ptr);
    return 0;
}


#include <stdio.h>

int main (){
   double a = 23.7;
   double *ptr = &a;
    printf("the address is %u\n" , ptr);
    ptr++;
    printf("the address is %u\n" , ptr);
    ptr--;
    printf("the address is %u\n" , ptr);
    return 0;
}

#include <stdio.h>

int main () {
    int arr[2][3];
    
    for(int i = 0 ; i<2 ; i++)
    {
        for(int j = 0 ; j<3 ; j++)
        {
            printf("enter the value of arr[%d][%d]" , arr[i][j]);
            scanf("%d" , &arr[i][j]);
        }
    } 

    for(int i = 0 ; i<2 ; i++)
    {
        for(int j = 0 ; j<3 ; j++)
        {
            printf("the values of arr[%d][%d] is %d\n" , i , j , arr[i][j]);
        }
    }
    return 0;
}


// mul of matrices...
#include <stdio.h>
int main () {
    int a[2] [3] , b[3] [2] , mul[2] [2] , i , j;
    printf("enter the elements of matrix A:");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<3 ; j++){
            scanf("%d" , &a[i] [j]);
        }
    }

    printf("enter the elements of matrix B:");
    for(i = 0 ; i<3 ; i++){
        for(j = 0 ; j<2 ; j++){
            scanf("%d" , &b[i] [j]);
        }
    }

    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<2 ; j++){
            mul[i][j] = 0;
            for(int k = 0 ; k<3 ; k++){
                mul[i][j] = mul[i][j] + a[i][k]*b[k][j];
            }
        }
    }
    printf("the mul is\n");
    for(i = 0 ; i<2 ; i++){
        for(j = 0 ; j<2 ; j++){
            printf("%d\t" , mul[i][j]);
            
        }
        printf("\n");
    }
    return 0;
}


// mul of matrices by user input...
#include <stdio.h>

int main()
{
    int m , n , p;
    printf("enter rows and columns of matrix A:");
    scanf("%d %d" , &m , &n);

    printf("enter columns of matrix B:");
    scanf("%d" , &p);

    int a[m][n] , b[n][p] , mul[m][p];

    printf("enter elements of matrix A:");
    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<n ; j++){
            scanf("%d" , &a[i][j]);
        }
    }

    printf("enter elements of matrix B:");
    for(int i = 0 ; i<n ; i++){
        for(int j = 0 ; j<p ; j++){
            scanf("%d" , &b[i][j]);
        }
    }


    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<p ; j++){
            mul[i][j] = 0;
            for(int k = 0 ; k<n ; k++){
                mul[i][j] = mul[i][j] + a[i][k] * b[k][j]; 
            }
        }
    }


    printf("mul of martix is\n");

    for(int i = 0 ; i<m ; i++){
        for(int j = 0 ; j<p ; j++){
            printf("%d " , mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}


// to find size of array...
#include <stdio.h>

int main () {
    int a[5] = {2 , 4 , 6 , 1 , 6};
    int s1 , s2 , s3;

    s1 = sizeof(a);
    s2 = sizeof(a[0]);

    printf("size a  sizea[0] is %d %d\n" , s1 , s2);

    for(int i = 0 ; i<5 ; i++) {
        printf("a[%d] is %d\t" , i , a[i]);
    }
    return 0;
}

// to find length of array...
#include <stdio.h>

int main () {
    int a[] = {2 , 4 , 6 , 1 , 6};
    int len;

    len = sizeof(a) / sizeof a[0];

    for(int i = 0 ; i<len ; i++) {
        printf("a[%d] is %d\t" , i , a[i]);
    }
    printf(" length is %d\t" , len);
    return 0;
}


#include <stdio.h>

int main () {
    int a[7] = {1 , 2 , 3 , 4 , 5 , 6 , 7};
    int len;
    int s1 , s2;

    len = sizeof(a)/sizeof a[0];
    s1 = sizeof(a);
    s2 = sizeof a[0];
    printf("sizeof(a) is %d , sizeof a[0] is %d is %d" , s1 , s2);
    for(int i = 0 ; i<7 ; i++)
    {
        printf("a[%d] is %d" , i , a[i]);
        printf("\n");
    }
    printf("length is %d\t" , len);
    return 0;
}


#include <stdio.h>

int main () {
    int a[] = {2 , 4 , 6 , 1 , 6};
    int len;

    len = sizeof(a) / sizeof a[0];
    printf(" length is %d\t" , len);
    for(int i = len-1 ; i>=0 ; i--)
    {
        printf("%d\t" , a[i]);
        
    }
    return 0;
}

// to reverse an array...
#include <stdio.h>

int main () {
    int a[5];
    int n;
    printf("enter the size of array:");
    scanf("%d" , &n);

    printf("enter elements of array:");
    for(int i = 0 ; i<n ; i++)
    {
        scanf("%d" , &a[i]);
    }
    for(int i = n-1 ; i>=0 ; i--)
    {
        printf("%d" , a[i]);
    }
    return 0;
}*/


// selection sort...

/*#include <stdio.h>

int main() {
    int a[] = {1, 3, 2, 7, 5, 10};
    int length = 6;

    for (int i = 0; i < length - 1; i++) {
        int min = i;
        for (int j = i + 1; j < length; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }

        if (min != i) {
            int temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }


    for (int i = 0; i < length; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}*/


// inserting sort...
/*#include <stdio.h>

int main()
{
    int a[] = {1, 0, 3, 2, 10, 7};
    int length = 6;

    for (int i = 1; i < length; i++) {
        int temp = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > temp) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = temp;
    }
    printf("Sorted array: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}*/



// bubble sort...
/*#include <stdio.h>

int main () {
    int a[] = {1 , 3 , 7 , 5 , 0 , 2 , 4 , 8 , 6};
    int length = 9;
    for(int i = 0 ; i<length ; i++)
    {
        for(int j = 0 ; j<(length-1) ; j++)
        {
            if (a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    for(int i = 0 ; i<length ; i++){
        printf("%d " , a[i]);
    }
    return 0;
}*/



// quick sort...























// searching for an element...
/*#include <stdio.h>

int main() 
{
    int a[] = {1 , 3 , 5 , 3 , 8 , 50};
    int key = 8;
    int length = sizeof(a)/sizeof(a[0]);
    
    for(int i = 0 ; i<length ; i++){
        if(a[i]==key){
            printf("%d" , i);
        }
    }
    printf("\n");
}*/


// or...
/*#include <stdio.h>

int main() 
{
    int a[] = {1, 2, 3, 4, 5};
    int length = sizeof(a) / sizeof(a[0]);
    int key1, key2;
    int found = 0;

    printf("Enter two keys to search (key1 key2): ");
    scanf("%d %d", &key1, &key2);

    for (int i = 0; i < length; i++) {
        if (a[i] == key1 || a[i] == key2) {
            printf("Key %d found at index %d\n", a[i], i);
            found = 1;
        }
    }

    if (!found) {
        printf("Neither key %d nor key %d found in the array.\n", key1, key2);
    }

    return 0;
}*/



// finding the max element in an array...
/*#include <stdio.h>

int main()
{
    int a[] = {1 , 2 , 6 , 9 , 6 , 40 , 34};
    int max = a[0];
    int length = sizeof(a)/sizeof(a[0]);
    
    for(int i = 0 ; i<length ; i++){
        if(a[i]>max){
        max = a[i];
        }
    }
    printf("max value is %d" , max);
}*/


// find minimum element in an array...
/*#include <stdio.h>

int main()
{
    int a[] = {3 , 2 , 414 , 2124};
    int length = sizeof(a)/sizeof(a[0]);
    int min = a[0];

    for(int i = 0 ; i<length ; i++){
        if(a[i]<min){
            min = a[i];
        }
    }
    printf("min element is %d" , min);

    return 0;
}*/


// copying elements of an array...
/*#include <stdio.h>

int main()
{
    int a[] = {1 , 2 , 6 , 4 , 8 , 9};
    int b[6];
    int length = sizeof(a)/sizeof(a[0]);
    
    for(int i = 0 ; i<length ; i++){
        b[i] = a[i];
    }
    
     for (int i = 0; i < length; i++) {
        printf("%d ", b[i]);
    }
}*/



// inc size of an array...
/*#include <stdio.h>

int main() 
{
    int a[] = {8, 6, 10, 9, 2};
    int length = sizeof(a) / sizeof(a[0]);

    printf("Old length is %d\n", length);

    int b[2*length]; 

    for (int i = 0; i < length; i++) {
        b[i] = a[i];
    }

    for (int i = length; i < 10; i++) {
        b[i] = 0;
    }
    printf("New length is %d\n", 10);
    return 0;
}*/



// left rotating...
/*#include <stdio.h>

int main()
{
    int a[] = {3 , 9 , 7 , 8 , 2 , 4 , 5};
    int length = sizeof(a)/sizeof(a[0]);
    int temp = a[0];
    
    for(int i = 1; i<length ; i++){
        a[i-1] = a[i];
    }
    a[length-1] = temp;
    for(int i = 0 ; i<length ; i++){
        printf("%d" , a[i]);
    }
    printf("\n");
    
    return 0;
}*/



// right rotating...
/*#include <stdio.h>

int main()
{
    int a[] = {3 , 9 , 7 , 8 , 2 , 4 , 5};
    int length = sizeof(a)/sizeof(a[0]);
    int temp = a[length - 1];
    
    for(int i = length - 1 ; i>=1 ; i--){
        a[i] = a[i-1];
    }
    a[0] = temp;
    
    for(int i = 0 ; i<length ; i++){
        printf("%d" , a[i]);
    }
    printf("\n");
    
    return 0;
}*/



// binary search... // for binary search the array must be sorted...
/*#include <stdio.h>

int binary_search(int arr[] , int length , int key)
{
    int low = 0;
    int high = length - 1;
    int mid;
    
    while(low<=high){
        mid = (low+high)/2;
        if(arr[mid]==key){
            return mid;
        }
        if(arr[mid]<key){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1;
}


int main()
{
    int arr[] =  {1 , 5 , 7 , 50};
    int key;
    int length = sizeof(arr)/sizeof(arr[0]);
    printf("enter the key: ");
    scanf("%d" , &key);
    int index = binary_search(arr , length , key);
    if(index!=-1){
        printf("element %d found at index %d" , key , index);
    } else {
        printf("element %d was not found in an array" , key);
    }
    return 0;
}*/



// binary search...
/*#include <stdio.h>

int main()
{
    int a[] = {1, 5, 8, 9, 12, 59, 79, 90};
    int length = sizeof(a) / sizeof(a[0]);
    int low = 0;
    int high = length - 1;
    int mid;
    int element;

    printf("Enter the element: ");
    scanf("%d", &element);

    int found = -1; // -1 means not found

    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == element) {
            found = mid;
            break;
        }
        if (a[mid] < element) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found != -1) {
        printf("Element found at index %d\n", found);
    } else {
        printf("Element not found\n");
    }

    return 0;
}*/



// linear search...
/*#include <stdio.h>

int main()
{
    int a[] = {1 , 4 , 6 , 8 , 3 , 9 , 60};
    int length = sizeof(a)/sizeof(a[0]);
    int key;
    printf("enter the key: ");
    scanf("%d" , &key);
    
    for(int i = 0 ; i<length ; i++){
        if(a[i]==key){
            printf("element %d found at index %d" , a[i] , i);
        }
    }
    return 0;
}*/

// or...
/*#include <stdio.h>

// Function to perform linear search
int linear_search(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i; // Return index if key is found
        }
    }
    return -1; // Return -1 if key is not found
}

int main() {
    int arr[] = {1, 5, 8, 9, 12, 59, 79, 90};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key;
    printf("enter key");
    scanf("%d" , &key);

    int index = linear_search(arr, size, key);

    if (index != -1) {
        printf("Element %d found at index %d\n", key, index);
    } else {
        printf("Element %d not found in the array\n", key);
    }

    return 0;
}*/



/*#include <stdio.h>

int main() {
    int a[3][2];

    printf("Enter the elements of the matrix (3x2):\n");
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 2 ; j++){
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nThe full matrix is:\n");
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 2 ; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("\nThe upper matrix is:\n");
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 2 ; j++){
            if(i > j){ // if(i<j) for lower...
                printf("  "); // print spaces for alignment
            } else {
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}*/


// inserting an element in an array...
/*#include <stdio.h>

void display(int a[] , int n){
for(int i = 0 ; i<n ; i++){
    printf("%d " , a[i]);
}
printf("\n");
}

int insertion(int a[] , int n , int element , int capacity , int index){
    if(n>=capacity){
        return -1;
    }
    for(int i = n-1 ; i>=index ; i--){
        a[i+1] = a[i];
    }
    a[index] = element;
    return 1;
}

int main()
{
    int a[6] = {2 , 3 , 2 , 1};
    int n = 4;
    display(a , n);
    insertion(a , n , 35352 , 6 , 4);
    n+=1;
    display(a , n);

    return 0;
}*/


// deletion in an array...
/*#include <stdio.h>

void display(int a[] , int n){
for(int i = 0 ; i<n ; i++){
    printf("%d " , a[i]);
}
printf("\n");
}

int deletion(int a[] , int n , int index){
    for(int i = index ; i<=n - 1 ; i++){
        a[i] = a[i+1];
    }
}

int main()
{
    int a[6] = {2 , 3 , 2 , 1};
    int n = 4;
    display(a , n);
    deletion(a , n , 2);
    n-=1;
    display(a , n);

    return 0;
}*/


// array using dma
#include <stdio.h>
#include <stdlib.h>


int main()
{
    int *arr;
    int n;

    arr = (int*)malloc(n  *sizeof(int));

    printf("enter size of an array:");
    scanf("%d" , &n);

    printf("enter elements of an array\n");
    for(int i = 0 ; i<n ; i++){
        scanf("%d" , &arr[i]);
    }

    printf("array is\n");
    for(int i = 0 ; i<n ; i++){
        printf("%d " , arr[i]);
    }

    printf("reverse of an array is\n");
    for(int i = n-1 ; i>=0 ; i--){
        printf("%d " , arr[i]);
    }
    return 0;
}


// string
#include <stdio.h>

int main()
{
    int n;
    printf("enter size of an string");
    scanf("%d" , &n);
    char a[n];
   
    printf("enter elements of string");
    for(int i = 0 ; i<n ; i++){
        scanf(" %c" , &a[i]);
    }

    printf("string is\n");
    for(int i = 0 ; i<n ; i++){
        printf("%c " , a[i]);
    }

    printf("reverse of string is\n");
    for(int i = n-1 ; i>=0 ; i--){
        printf("%c " , a[i]);
    }
    return 0;
}


// 2 d arry using dmo
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    int m, n;

    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    arr = (int*)malloc(m * n * sizeof(int));

    printf("Enter elements of the array:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i*n+j]);
        }
    }

    printf("Array is:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", arr[i*n+j]);
        }
        printf("\n");
    }
    return 0;
}


// 1d array address
#include <stdio.h>

int main()
{
    int a[] = {10 , 0 , -1 , 1 , 15};
    int base = 100;
    int size = 4;
    int lower_bound = 0; // if not given
    int i;

    printf("enter the index where you want to find address");
    scanf("%d" , &i);

    printf("address is %d" , base+size * (i-lower_bound));

    return 0;

}

// 2d array address
#include <stdio.h>

int main()
{
    int m, n;
    printf("Enter rows and columns of matrix:\n");
    scanf("%d %d", &m, &n);

    int a[m][n];  

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix is:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    int base_address = 100;  
    int i, j;
    int size = sizeof(int);  
    
    printf("Enter row and column index of element whose address you want:\n");
    scanf("%d %d", &i, &j);
    
    printf("the address is %d" , base_address+(i*n+j)*size); // row major

    return 0;
}




#include <stdio.h>

int main()
{
    int m, n;
    printf("Enter rows and columns of matrix:\n");
    scanf("%d %d", &m, &n);

    int a[m][n];  

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix is:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    int base_address = 100;  
    int i, j;
    int size = sizeof(int);  
    
    printf("Enter row and column index of element whose address you want:\n");
    scanf("%d %d", &i, &j);
    
    printf("the address is %d" , base_address+(j*m+i)*size); // column major

    return 0;
}



// hanoi problem...
#include <stdio.h>

void towerofhanoi(int n , char fromtower , char totower , char auxtower){
    if(n==1){
        printf("move disk 1 from %c tower to %c tower\n" , fromtower , totower);
        return;
    }
    towerofhanoi(n-1 , fromtower , auxtower , totower);
    printf("move disk %d from %c tower to %c tower\n" , n , fromtower , totower);
    towerofhanoi(n-1 , auxtower , totower , fromtower);
}

int main()
{
    int n;
    printf("enter number of disks: ");
    scanf("%d" , &n);

    towerofhanoi(n , 'A' , 'B' , 'C');  
    return 0;
}


// fibonaaci...
#include <stdio.h>

void fibonacci(int n , int t1 , int t2){
    if(n==0){
        return;
    }
    int next_term = t1+t2;
    printf("%d " , next_term);
    fibonacci(n-1 , t2 , next_term);
}


int main()
{
    int n;
    printf("enter number:");
    scanf("%d" , &n);

    int t1 = 0 , t2 = 1;
    printf("fibonacci series is %d %d " , t1 , t2);
    fibonacci(n-2 , t1 , t2);

    return 0;
}

// factorial...
#include <stdio.h>

int fac (int n){
    if(n==1){
        return 1;
    }
    int facNm1 = fac(n-1);
    int facN = facNm1 * n;
    return facN;
}

int main () {
    printf("the fac is %d" , fac(5));
    return 0;
}


// swapping call by value...
#include <stdio.h>

void swap(int a , int b){
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a , b;
    printf("enter two numbers");
    scanf("%d %d" , &a , &b);

    printf("before swapping %d %d " , a , b);
    swap(a , b);
    printf("after swapping %d %d " , a , b);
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


