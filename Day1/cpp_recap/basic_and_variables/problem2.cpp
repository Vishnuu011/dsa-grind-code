#include <bits/stdc++.h>

/*
Problem 2: Swap Without a Third Variable
Take two integers as input from the user, swap their values without using a third temporary variable, and print the resul
*/

int main(){
    double A, B;

    std::cout << "Enter A and B: ";
    std::cin >> A >> B;
    std::cout<<"Input is : " << A <<" "<<  B << std::endl;

    //std::swap(A, B);
    //or
    A = A + B; // 30
    B = A - B; // 10
    A = A - B; // 20
    std::cout<<"swaped : "<< A <<" "<<  B << std::endl;
}