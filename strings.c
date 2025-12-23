//a sequence of characters that ends with a null characters...
#include <stdio.h>

int main () {
    char st[] = {'a' , 'b' , 'c' , 'd'}; //or "abcd";
    printf("first character is %c\n" , st[0]);
    return 0;
}


#include <stdio.h>

int main () {
    char st[] = "abcde"; // or {'a' , 'b' , 'c' , 'd' , 'e'};
    for(int i = 0 ; i<5 ; i++)
    {
        printf("character are %c" , st[i]);
        printf("\n");
    }
return 0;
}


#include <stdio.h>
#include <string.h>

int main () {
    int st[4];
    scanf("%s" ,st);
    printf("%s" , st);
    return 0;
}


#include <stdio.h>

int main () {
    int st[4];
    gets(st);
    puts(st);
    printf("heyy");
    return 0;
}

#include <stdio.h>
#include <string.h>
int main () {
    char st[] = "abce";
    printf("%d" , strlen(st));
    return 0;
}


#include <stdio.h>
#include <string.h>

int main () {
    char st[] = "okie";
    char no[20];
    strcpy(no , st);
    printf("%s %s" , st , no); 
    return 0;
}


#include <stdio.h>
#include <string.h>

int main () {
    char st[] = "abc";
    char ok[] = "bro";
    strcat(st , ok);  
    printf("%s %s" , st , ok);
    return 0;
}


#include <stdio.h>

int main () {
    char a[] = "abcde";
    char len;

    len = sizeof(a) / sizeof a[0];
    printf(" length is %d\t" , len);
    return 0;
}



#include <stdio.h>

int main () {
    char a[5] = "abcde";
    char s1 , s2;

    s1 = sizeof(a);
    s2 = sizeof(a[0]);

    printf("size a  sizea[0]  is %d %d\n" , s1 , s2);
    return 0;
}


#include <stdio.h>

int main () {
    char a[] = "abcd";
    int len;
    len = sizeof(a) / sizeof a[0];
    printf(" length is %d\n" , len);
    printf("reverse is\n");
    for(int i = len-1 ; i>=0 ; i--)
    {
        printf("%c\t" , a[i]);
        
    }
    return 0;
}


#include <stdio.h>

int main () {

    char a [] = {'a' , 'b'};
    int length;
    length = sizeof(a)/sizeof(a[0]);

    for(int i = (length-1) ; i>=0 ; i--){
        printf("%c\t" , a[i]);
    }
    return 0;
}

// to capatalize string
#include <stdio.h>

int main () {
    char a[] = "wtf_bro";
    int length;
    length = sizeof(a)/sizeof(a[1]);

    for(int i = 0 ; i<=length ; i++){
        if(a[i]>='a' && a[i]<='z'){
            a[i] = a[i]-32;
        } else if (a[i]>='A' && a[i]<='Z'){
            a[i] = a[i]+32;
        }
    }
    printf("%s" , a);
    return 0;
}

//or

#include <stdio.h>
#include <string.h>

int main () {
    char a[] = "wtf_bro";
    int length;
    length = strlen(a);
    for(int i = 0 ; i<=length ; i++){
        if(a[i]>='a' && a[i]<='z'){
            a[i] = a[i]-32;
        } else if (a[i]>='A' && a[i]<='Z'){
            a[i] = a[i]+32;
        }
    }
    printf("%s" , a);
    return 0;
}


#include <stdio.h>

int main () {
    char a[] = "):manas";
    int length;
    length = sizeof(a) / sizeof(a)[0];

    for(int i = 0 ; i<=length ; i++){
        if(a[i]>='a' && 'z'){
            a[i] = a[i] -= 32;
    } else if (a[i]>='A' && 'Z'){
        a[i] = a[i] += 32;
    }       
}

for(int i = length-1 ; i>=0 ; i--){
    printf("%c" , a[i]);
}
printf("\n");
printf("the length is %d" , length);
return 0;
}

//to find a substring
#include <stdio.h>
#include <string.h>

int main() {
    char mainString[] = "Hello welcome to the world of C programming!";
    char subString[] = "welcome";

    char *result = strstr(mainString, subString);

    if (result) {
        printf("Substring found at position: %d\n", result - mainString);
    } else {
        printf("Substring not found.\n");
    }

    return 0;
}
