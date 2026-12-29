#include<stdio.h>
//program that converts a positive integer to a specified base (between 2 and 16) and prints the result.

void convertToBase(int n, int b){
    char result[32];
    int index = 0;
    int remainder;
if(n==0){
        printf("0");
        return;
    }
    while(n>0){
        remainder = n %b;
        if(remainder<10){
            result[index++] = remainder + '0';
        }else{
            result[index++] = remainder - 10 + 'A';
        }
        n /= b;
    }

    printf("The number in base %d is: ", b);
    for(int i=index-1; i>=0; i--){
        printf("%c", result[i]);
    }
    printf("\n");
}


int main(){


    int n,b;

    printf("Enter a positive integer");
    scanf("%d",&n);
    if(n<0){
        printf("Please enter a positive integer");
        return 0;
    }

    printf("Enter the target base ");
    scanf("%d",&b);
    if(b<2 || b>16){
        printf("Please enter a base between 2 and 16");
        return 0;
    }

    convertToBase(n, b);
    return 0;
}
