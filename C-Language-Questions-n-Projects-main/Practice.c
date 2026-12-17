//q 1 Find factorial 
#include<stdio.h>
int fact,i,n;
    fact=1;
    
    printf("Enter the value : ");
    scanf("%d", &n);
    
    
    for(i=1;i<=n;i++){
        fact*=i;
        
    }
    printf("Factorial of %d is %d",n,fact);

    return 0;

//q2 Heron's formula

#include <stdio.h>
#include <math.h>

int main(){
//heron's formula
    float S,a,b,c,area;
    
    
    printf("First side a = ");
    scanf("%f",&a);
    
    printf("Second side b = ");
    scanf("%f",&b);
    
    printf("Third side c = ");
    scanf("%f",&c);
    
    S=(a+b+c)/2;
    printf("Semi-perimeter : %f\n",S);
    
    area=sqrt(S*(S-a)*(S-b)*(S-c));
    printf("Area :%f",area);

    return 0;
}  

//q3 Quadratic equation 

#include <stdio.h>
#include <math.h>

int main() {
    //quadratic equation
    //ax^2+bx+c=0 (Standard equation)
    
    int a,b,c;
    double root1,root2,D;
    
    printf("enter 1st value : ");
    scanf("%d",&a);
    
    printf("enter 2nd value : ");
    scanf("%d",&b);
    
    printf("enter 3rd value : ");
    scanf("%d",&c);
    
    D=pow(b,2)-4*a*c;   //formula for finding the value of discriminant
    printf("Discriminant : %f",D);
    
    // now finding the value of roots
    if (D>0){
        root1=(-b+pow(D,0.5))/2*a;
        root1=(-b-pow(D,0.5))/2*a;
        printf("\nRoot 1 = %f\nRoot 2 = %f",root1,root2);
    }
    else if (D==0){
        root1=(-b)/2*a;
        printf("root is %f",root1);
    }
    else {
        printf("\nImaginary roots");
    }

//q4 sum of digit

#include <stdio.h>

int main(){
    int num,rem,count=0;
    
    printf("Enter the value : ");
    scanf("%d",&num);
    
    
    
    while (num>0){
        rem=num%10;   //getting the last digit
        count=rem+count;   //sum of remainder
        num=num/10;       
        
        
    }
    printf("Sum of digit : %d",count);
    return 0;
}

//q5 Reverse of a number

#include <stdio.h>

int main(){
    int num,rem,rev=0;
    
    printf("Enter the value : ");
    scanf("%d",&num);
    
    
    
    while (num>0){
        rem=num%10;   //getting the last digit
        rev=rev*10+rem;   //sum of remainder
        num=num/10;       
        
        
    }
    printf("Reverse of the no  : %d",rev);
    return 0;
}

