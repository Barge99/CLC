/*
Welcome to my command-line calculator (CLC)
Developer: Richard Tremblay
Version:3
Date: 11/25/2024
*/

#include <stdio.h>
#include <math.h>
#include <ctype.h>

char letter_E() {
    
printf("The program will now exit.\nThank you for using my command line calculator!");
return 0;
}



char letter_function(float *fnum1,char *letter) {
    
    float validinput;
    
    puts("\nInput one of the following options\n");
    puts("B) - Binary Mathematical Operations, such as addition, subtraction, multiplication, division, etc.\n");
    puts("U) - Unary Mathematical Operations, such as square root, and log.\n");
    puts("A) - Advances Mathematical Operations, using variables, arrays.\n");
    puts("V) – Define variables and assign them values.\n");
    puts("E) - Exit\n");

    scanf(" %c",&*letter);
    
    if(*letter=='e'||*letter=='E'){
        
         letter_E();
}


if(*letter=='e'||*letter=='E'||*letter=='b'||*letter=='B'||*letter=='U'||*letter=='u'||*letter=='A'||*letter=='a'||*letter=='V'||*letter=='v') {
    
    if(*letter=='b'||*letter=='B'){
        do {
        puts("Input first number");
        validinput = scanf(" %f",&*fnum1);
        while (getchar() != '\n');
        
        if (validinput==0){
            puts("\nInput invalid");
        }
        } while (validinput ==0);
    }
    validinput=0;
}else{ 
    puts("Sorry that option is not available or is invalid"); }
    
    return *letter;
}




char letter_B(float *fnum1) {
   char validinput=0;
   char operation;
    int check=1;
    int inum1;
    int inum2;
    float fnum2;
    float calculate;
    do {
            puts("\nInput the desired operation\n+ for addition\n- for subtraction\n* for multiplication\n/ for division\n%% for modular division\nP for power\nX for maximum\nI for minimum");
            validinput = scanf(" %c",&operation);
            while (getchar() != '\n');
            if(operation!='+'&&operation!='-'&&operation!='*'&&operation!='/'&&operation!='%'&&operation!='P'&&operation!='X'&&operation!='I'){
            validinput=0;
            }
            if(validinput==0) {
                puts("\nInput invalid\nPlease enter a valid operation");
            }
            
            } while (validinput==0);
            
            validinput=0;
            
            while(check==1) {
            
            
            if(operation=='+'||operation=='-'||operation=='*'||operation=='/'||operation=='%'||operation=='P'||operation=='p'||operation=='X'||operation=='x'||operation=='I'||operation=='i'){
                
                switch(operation) {
                
                        case('+')://---------------------(addition)-----------------------//
                            
                            do {
                            puts("Input second number");
                            validinput = scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            } while (validinput==0);
                            calculate=*fnum1+fnum2;
                    printf("\n\nThe sum of %.2f %c %.2f is %.2f\n",*fnum1,operation,fnum2,calculate);
                        
                        check=check-1;
                        validinput=0;
                break;

                        case('-')://-----------------(subtraction)--------------------------//
    
                            do{
                            puts("Input second number");
                            validinput = scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            } while(validinput==0);
                            calculate=*fnum1-fnum2;
                    printf("\n\nThe sum of %.2f %c %.2f is %.2f\n",*fnum1,operation,fnum2,calculate);
                    
                    
                        check=check-1;
                        validinput=0;
                break;

                        case('*')://----------------(multiplication)------------------------//
    
                            do{
                            puts("Input second number");
                            validinput = scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            } while(validinput==0);
                            calculate=*fnum1*fnum2;
                    printf("\n\nThe sum of %.2f %c %.2f is %.2f\n",*fnum1,operation,fnum2,calculate);
                    
                    
                        check=check-1;
                        validinput=0;
                break;

                        case('/')://------------------(division)-----------------------------//
    
                         do{
                         puts("Input second number");
                         validinput=scanf(" %f",&fnum2);
                         if(fnum2==0) {
                             puts("\nInvalid input division by zero is undefined\n");
                             validinput=0;
                         }
                         while (getchar() != '\n');
                         } while(validinput==0);
                          calculate=*fnum1/fnum2;
                 printf("\n\nThe sum of %.2f %c %.2f  is"" %.2f\n",*fnum1,operation,fnum2,calculate);
                 
                 
                        check=check-1;
                        validinput=0;
                break;

                        case('%')://------------------(modular division)----------------------//
    
                         do{
                         puts("Input second number");
                         validinput=scanf(" %d",&inum2);
                         while (getchar() != '\n');
                         } while(validinput==0);
                          int inum1=(int)*fnum1;
                            calculate=inum1%inum2;
                 printf("\n\nThe sum of %.2d %c %.2d is %.2f\n",inum1,operation,inum2,calculate);
                 
                 
                        check=check-1;
                        validinput=0;
                break;

                        case('P')://--------------------(exponentiation)----------------------//
                        case('p'):
            
                            do{
                            puts("Input second number");
                            validinput=scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            }while(validinput==0);
                         calculate=pow(*fnum1, fnum2);
                        printf("\n\nThe sum of %.2f ^ %.2f is"" %.2f\n",*fnum1,fnum2,calculate);
                 
                 
                        check=check-1;
                        validinput=0;
                break;

                break;

                        case('X')://---------------------(maximum)---------------------------//
                        case('x'):
            
                            do{
                            puts("Input second number");
                            validinput=scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            }while(validinput==0);
                            
                                if(*fnum1>fnum2) {
                                    printf("\n\n%.2f is larger than %.2f\n",*fnum1,fnum2);
    
                                }else if(fnum2>*fnum1) {
                                    calculate=fnum2;
                                    printf("\n\n%.2f is larger than %.2f\n",fnum2,*fnum1);
                                }else {
                                    printf("\n\n%.2f and %.2f are equal\n",*fnum1,fnum2);}
                  
                        check=check-1;
                        validinput=0;
                break;

                        case('I')://-----------------------(minimum)--------------------------//
                        case('i'):
                            
                            do{
                            puts("Input second number");
                            validinput=scanf(" %f",&fnum2);
                            while (getchar() != '\n');
                            }while(validinput==0);

                             if(*fnum1<fnum2) {
                                   printf("\n\n%.2f is smaller than %.2f\n",*fnum1,fnum2);
    
                            }else if(fnum2<*fnum1) {
                                    printf("\n\n%.2f is smaller than %.2f\n",fnum2,*fnum1); }

                             else {
                                   printf("\n\n%.2f and %.2f are equal\n",*fnum1,fnum2); }
                     
                        check=check-1;
                        validinput=0;
                break;
                }
                } else{
                    puts("Invalid input");
                }
            
            }
            check=check+1;
}


char letter_U() {
   char validinput=0;
   char operation;
    int check=1;
    int inum1;
    int inum2;
    float fnum1;
    float fnum2;
    float calculate=0;
    
    
    puts("\nPlease input the desired operation\nS for square root\nL for logarithm\nE for exponentiation\nC for smallest integer value >=x\nF for the largest integer value <=x");
            scanf(" %c",&operation);
            
            if(operation!='S' && operation!='s' && operation!='L' && operation!='l' && operation!='E' && operation!='e' && operation!='C' && operation!='c' && operation!='F' && operation!='f'){
            puts("\nInvalid input");
            }
            
                 switch(operation) {
        
                    case('S'):
                    case('s'):
                    
                        while(calculate==0) {
                            do{
                            puts("Input first number");
                            validinput = scanf(" %f",&fnum1);
                            while (getchar() != '\n');
                        }while(validinput==0);
                            
                            if(fnum1>-1){
                                calculate=sqrt(fnum1);
                                printf("The square root of %.2f is %.2f",fnum1,calculate);
                            }else{
                                puts("Invalid number\nPlease enter a valid input");}
                                validinput=0;
                        }
                            calculate=calculate-calculate;
                            validinput=0;
                break;
        
                    case('L'):
                    case('l'):
                        
                        do{
                        puts("Input a number");
                        validinput = scanf(" %f",&fnum1);
                        while (getchar() != '\n');
                        }while(validinput==0);
                        
                        calculate=log(fnum1);
                        printf("The log of %.2f is %.2f",fnum1,calculate);
                        validinput=0;
                        break;
                        
                    case('E'):
                    case('e'):
                        
                        do{
                        puts("Input a number");
                        validinput = scanf(" %f",&fnum1);
                        while (getchar() != '\n');
                        }while(validinput==0);
                        
                        calculate=exp(fnum1);
                        printf("The exponent %.2f of eulers number is %.2f",fnum1,calculate);
                        validinput=0;
                        break;
                        
                    case('C'):
                    case('c'):
                        
                        do{
                        puts("Input a number");
                        validinput = scanf(" %f",&fnum1);
                        while (getchar() != '\n');
                        }while(validinput==0);
                        
                        calculate=round(fnum1);
                        if(calculate>=fnum1){
                            printf("%.2f is the smallest integer value greater than or equal to %.2f",calculate,fnum1);
                        } else {
                            calculate=calculate+1;
                            printf("%.2f is the smallest integer value greater than or equal to %.2f",calculate,fnum1);
                        }
                        validinput=0;
                break;
                        
                    case('F'):
                    case('f'):
                        
                        do{
                        puts("Input a number");
                        validinput = scanf(" %f",&fnum1);
                        while (getchar() != '\n');
                        }while(validinput==0);
                        
                        calculate=round(fnum1);
                        if(calculate<=fnum1){
                            printf("%.2f is the largest integer value less than or equal to %.2f",calculate,fnum1);
                        } else {
                            calculate=calculate-1;
                            printf("%.2f is the largest integer value less than or equal to %.2f",calculate,fnum1);
                        }
                        validinput=0;
                break;
                        
                }
    
}



int main(void)


{
char letter; //calculator category selection
char letter2;
char operation;// operator selection
char variable;//variable letter for V mode
char letter1;

float fnum1; //float value variables
float fnum2;
float calculate=0;//result of calculation variable
float value;
float variables[5] = {0};

int inum1;//integer value variables
int inum2;
float validinput;

int check=1;//triggers
int check2=1;
int result;

puts("Welcome to my command line calculator!");

while(letter!='e') { //----------------------loop to do multiple calculations-----------------------------------//

//----------------------------------------letter selection prompt-----------------------------------------------//
    letter_function(&fnum1, &letter);
    //----------------------------letter input & switch--------------------------------------------------------//

switch(letter) {
    
    case('B'):
    case('b'):
            
            
            letter_B(&fnum1);
                
                
                break;
  //end of mode B
  
  
    case('U'):
    case('u'):
            
            letter_U(&fnum1);
            
            
                break;
//End of mode U


case('V'):
case('v'):
        check=1;
        
        while (check==1) {
        printf("\nInput a desired variable letter from a-e:\n");

        if (scanf(" %c", &variable) != 1) {
            
            printf("Invalid input. Please enter a alphabetic character.\n");
            while (getchar() != '\n');
            validinput=0;
            
        continue;
        }

        if (!isalpha(variable) || (variable < 'a' || variable > 'e')) {
            printf("Invalid variable name. Please enter a character from 'a' to 'e'.\n");
            validinput=0;
            
        continue;
        }
        
        int index=variable - 'a';
        
        printf("Please enter a value for variable %c:\n", variable);

        if (scanf("%f", &value) != 1) {
            printf("Invalid input. Please enter a float number.\n");
            while (getchar() != '\n');
            validinput=0;
            
        continue;
        }
        
        variables[index]=value;
        
        printf("You entered variable %c with value %.2f\n", variable, value);
        check=0;
        }
    break;
//End of mode V

case('A'):
case('a'):

    while (check2==1) {
        
        printf("\nInput one of the following options\nB - Binary Operation\nU - Unary Operation\nE - Exit\n");
        scanf(" %c", &letter2);

        if (letter2 == 'B' || letter2 == 'b') {
            
            printf("Input first number or variable (a-e): ");
            if (scanf(" %f", &fnum1) != 1) {
                char var1;
                scanf(" %c", &var1);
                if (var1 >= 'a' && var1 <= 'e') {
                    fnum1 = variables[var1 - 'a'];
                } else {
                    printf("Invalid input. Try again.\n");
                    validinput=0;
            continue;
                }
            }

            printf("Input second number or variable (a-e): ");
            
            if (scanf(" %f", &fnum2) != 1) {
                char var2;
                scanf(" %c", &var2);
                if (var2 >= 'a' && var2 <= 'e') {
                    fnum2 = variables[var2 - 'a'];
                } else {
                    printf("Invalid input. Try again.\n");
                    validinput=0;
            continue;
                }
            }
            
            printf("\nInput the desired operation\n+ for addition\n- for subtraction\n* for multiplication\n/ for division \n%% for modular division\nP for exponents\nX for maximum\nI for minimum\n");
            scanf(" %c", &operation);
            
            switch (operation) {
                case ('+'):
                    
                    
                    calculate = fnum1 + fnum2;
                    printf("The result of %.2f %c %.2f is %.2f\n", fnum1,operation, fnum2, calculate);
                    validinput=0;
                    
                break;
                
                
                case ('-'):
                
                    calculate = fnum1 - fnum2;
                    printf("The result of %.2f %c %.2f is %.2f\n", fnum1,operation, fnum2, calculate);
                    validinput=0;
                    
                    break;
                
                
                case ('*'):
                
                    calculate = fnum1 * fnum2;
                    printf("The result of %.2f %c %.2f is %.2f\n", fnum1,operation, fnum2, calculate);
                    validinput=0;
                
                break;
                
                
                case ('/'):
                
                    if (fnum2 != 0) {
                        calculate = fnum1 / fnum2;
                        printf("The result of %.2f %c %.2f is %.2f\n", fnum1,operation, fnum2, calculate);
                    } else {
                        printf("Error: Division by zero.\n");
                    }
                    validinput=0;
                    
                    break;
                
                case ('%'):
                
                    inum1 = (int)fnum1;
                    inum2 = (int)fnum2;
                    if (inum2 != 0) {
                        calculate = inum1 % inum2;
                        printf("The remainder of %.2d and %.2d is %.2d\n", inum1, inum2, (int)calculate);
                    } else {
                        printf("Error: Division by zero.\n");
                    }
                    validinput=0;
                    
                    break;
                    
                    
                case('P'):
                case('p'):
                
                    calculate = pow(fnum1, fnum2);
                    printf("The result of %.2f ^ %.2f is %.2f\n", fnum1, fnum2, calculate);
                    
                    
                    break;
                    
                    
                case('X'):
                case('x'):
                
                    calculate = (fnum1 > fnum2) ? fnum1 : fnum2;
                    printf("The maximum of %.2f and %.2f is %.2f\n", fnum1, fnum2, calculate);
                    
                    
                    break;
                    
                    
                case('I'):
                case('i'):
                
                    calculate = (fnum1 < fnum2) ? fnum1 : fnum2;
                    printf("The minimum of %.2f and %.2f is %.2f\n", fnum1, fnum2, calculate);
                    
                    
                    break;
                    
                    
                default:
                    printf("Invalid operation.\n");
            }
        } else if (letter2 == 'U' || letter2 == 'u') {
            printf("Input a number or variable (a-e): ");
            
            if (scanf(" %f", &fnum1) != 1) {
                char var;
                scanf(" %c", &var);
                
                if (var >= 'a' && var <= 'e') {
                    fnum1 = variables[var - 'a'];
                } else {
                    printf("Invalid input. Try again.\n");
                    
                    continue;
                }
            }

            printf("\nInput the desired operation\nS for square root\nL for log\nE for exponents\nC for ceiling\nF for floor): ");
            scanf(" %c", &operation);

            switch (operation) {
                case('S'):
                case('s'):
                
                    if (fnum1 >= 0) {
                        calculate = sqrt(fnum1);
                        printf("\nThe square root of %.2f is %.2f\n", fnum1, calculate);
                    } else {
                        printf("Error: Cannot calculate square root of negative number.\n");
                    }
                    break;
                    
                    
                case('L'):
                case('l'):
                
                    if (fnum1 > 0) {
                        calculate = log(fnum1);
                        printf("\nThe logarithm of %.2f is %.2f\n", fnum1, calculate);
                    } else {
                        printf("Error: Logarithm is undefined for non-positive values.\n");
                    }
                    break;
                    
                    
                case('E'):
                case('e'):
                
                    calculate = exp(fnum1);
                    printf("\nThe exponent of %.2f is %.2f\n", fnum1, calculate);
                    break;
                    
                    
                case('C'):
                case('c'):
                
                    calculate = ceil(fnum1);
                    printf("\nThe smallest integer >= %.2f is %.2f\n", fnum1, calculate);
                    break;
                    
                    
                case('F'):
                case('f'):
                    calculate = floor(fnum1);
                    printf("\nThe largest integer <= %.2f is %.2f\n", fnum1, calculate);
                    break;
                    
                    
                default:
                    printf("\nInvalid operation.\n");
            }
        } else if (letter2 == 'E' || letter2 == 'e') {
            break;
        } else {
            printf("\nInvalid selection. Please enter B, U, or E.\n");
        }
    }
    break;
//End of mode A
}   } } 