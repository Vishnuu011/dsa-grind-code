#include <bits/stdc++.h>

/*
Problem 1: The temprature converter
Write a program that prompts the user to enter to enter a temprature in celsius and converts its to fharenheit
*/


int main(){
    double celsius;
    std::cout <<"Enter the celsuis: ";
    std::cin >> celsius;

    double f = (celsius * 9 / 5) + 32;

    std::cout <<"The Fharenheit is : "<<f<<std::endl;

    return 0;
}