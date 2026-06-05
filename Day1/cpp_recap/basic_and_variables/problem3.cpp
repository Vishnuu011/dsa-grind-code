#include <bits/stdc++.h>

/*
Problem 3: Circle Metrics
Given the radius of a circle as a double, calculate and print its area and circumference. (Use 3.14159 for $\pi$).
*/

int main(){
    double radius;
    std::cout << "Enter Radius : ";
    std::cin >> radius;

    double area = 3.14159 * radius * radius;
    double circumference= 2 * 3.14159 * radius;

    std::cout <<"result Area :" << area << std::endl;
    std::cout <<"result circumference : " << circumference << std::endl;
    
    return 0;
}