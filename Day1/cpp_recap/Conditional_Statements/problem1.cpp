#include <bits/stdc++.h>

/*
Problem 1: Leap Year Checker
Ask the user for a year. Determine if it's a leap year. (A year is a leap year if it's divisible by 4, but not by 100, unless it is also divisible by 400).

*/

int main(){
    int year;
    std::cout << "Enter a Year: ";
    std::cin >> year;

    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
       std::cout << "This is a Leap Year";
    else 
       std::cout <<"This is not a Leap Year"; 

    return 0;
}