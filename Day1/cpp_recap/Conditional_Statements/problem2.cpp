#include <bits/stdc++.h>

/*
Problem 2: The Simplest Calculator
Take two numbers and a character representing an operator (+, -, *, /) as input. 
Use a switch statement to perform the operation and print the result. Handle division-by-zero gracefully!
*/

int main(){
    double a, b;
    char input;

    std::cout << "Enter a and b number : ";
    std::cin >> a >> b;
    std::cout << "Enter input (+, -, *, /) : ";
    std::cin >> input;

    switch (input)
    {
    case '+':
        std::cout << "Result: " << a + b;
        break;
    case '-':
        std::cout << "Result: " << a - b;
        break; 
    case '*':
        std::cout << "Result: " << a * b;
        break; 
    case '/':
        if (b != 0)
            std::cout << "Result: " << a / b;
        else
            std::cout << "Error: Division by zero!";
        break;         
    
    default:
        std::cout << "Invalid operator!";
    }


    return 0;
}