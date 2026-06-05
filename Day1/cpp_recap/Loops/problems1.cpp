#include <bits/stdc++.h>

/*
Problem 1: Fibonacci Sequence
Write a program that asks the user for a number $n$ and prints the first $n$ numbers of the Fibonacci sequence (starting with 0 and 1).
*/

int Fibonacci(int n){

    if (n <=1)
       return n;

    return Fibonacci(n - 1) + Fibonacci(n - 2);  
}


int main(){
    int n;
    std::cout << "Enter n numbers : ";
    std::cin >> n;

    for (int i =0 ; i < n; i++){
        std::cout << Fibonacci(i) << " ";
    }

    return 0;
}


