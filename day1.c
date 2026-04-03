// Online C compiler to run C program online
#include <stdio.h>

void EvenOrOdd(int a){
   if(a&1){
       printf("This number is odd");
   }else{
       printf("This is an even number");
   }
}

void PositiveOrNegative(int a){
    if(a>0){
        printf("This is a positive number");
    }else if(a <0){
        printf("This is the negative number");
    }else{
        printf("This is the zero");
    }
}

int largest(int a,int b){
        return a>b ? a : b;
}

int largestOfThree(int a ,int b , int c){
    return  a>b ? (a>c ? a : c) : (b > c ? b : c);
}

void PrintArray(int n){
    for(int i =0;i<n;i++){
        printf("%d\t",i+1);
    }
}

int SumOfFirstNNumbers(int n){
    int sum = 0;
    for(int i =n;i>=1;i--){
        sum+=i;
    }
    return sum;
}

int factorial(int n){
    if(n == 0 || n ==1){
        return 1;
    }
    return  n*factorial(n-1);
}

int reverseNumber(int n){
    int RN = 0;
    while(n>0){
    
    int digit  = n %10;
    RN = RN*10 + digit;
    n = n/10; 
    }
    
    return RN;
}

void pallindrome(int n){
       int RN = 0,ON = n;
    while(n>0){
    
    int digit  = n %10;
    RN = RN*10 + digit;
    n = n/10; 
    }
    
    if(RN == ON){
        printf("true");
    }else{
        printf("false");
    }
}

int calculator(int a,int b ,char o){
    int result;
    switch(o){
        case '+':
         result = a+b;
         break;
        case '*':
         result = a*b;
         break;
        case '-':
         result = a-b;
         break;
        case '/':
         result = a/b;
         break;
        
        default:
         result = 0;
    }
    return result;
}

int main() {
    int a;
    printf("Enter the number ");
    scanf("%d",&a);
    
    printf("%d",calculator(8,4,'+'));
   // pallindrome(a);
    
 
    return 0;
}
