#include <iostream>
#include <stdio.h>
#include<cmath>
int main()
{
    std::cout << "Welcome to the basic calculator\n";
    std::cout << "these are the operation you can perform" << std::endl
              << "Addition(+)\tSubtraction(-)\tMultiplication(*)\n"
              << "Divison(/)\tRemainder(%)\tSquare(2)\n"
              << "Squareroot(s)\tCuberoot(c)\tPower(p)\n"
              << "Exponential(e)\tLogarithm(0)\tLogarithm e (E)\n"
              << "Sine(S)\tCosine(C)\tTangent(T)\n"
              << "\n\n";
    std::cout<<"enter the operation\n" ;
    char ch;
    int num1, num2,ans;
    std::cin >> ch;
    switch (ch)
    {
    case '+':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = num1 + num2 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '-':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = num1 - num2 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '*':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = num1 * num2 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '/':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = num1 / num2 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '%':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = num1 % num2 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '2':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = num1*num1 ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 's':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = sqrt(num1);
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'c':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = cbrt(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'p':
        std::cout << "enter number 1 :";
        std::cin >> num1;
        std::cout << "enter number 2 :";
        std::cin >> num2;
        ans = pow(num1,num2);
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'e':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = exp(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case '0':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = log10(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'E':
        std::cout << "enter the number";
        std::cin >> num1;
        ans = log(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'S':
        std::cout << "enter the Angle in degree ";
        std::cin >> num1;
        ans = sin(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'C':
        std::cout << "enter the Angle in degree ";
        std::cin >> num1;
        ans = cos(num1) ;
        std::cout<<"Answer is : "<<ans ;
        break;
    case 'T':
        std::cout << "enter the Angle in degree ";
        std::cin >> num1;
        ans = tan(num1);
        std::cout<<"Answer is : "<<ans ;
        break;
    default:
        std::cout << "Wrong input";
    }
}