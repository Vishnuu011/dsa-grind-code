#include <bits/stdc++.h>


/*
Problem 3: Triangle Validity & Type
Input three integers representing the sides of a triangle. 
First, check if the triangle is valid (sum of any two sides must be greater than the third). 
If valid, determine if it is Equilateral, Isosceles, or Scalene.

*/

int main(){
    double a, b, c;
    std::cout << "Enter 3 sides : ";
    std::cin >> a >> b >> c;

    double sumofangles=a+b+c;

    if ((sumofangles != 180))
      std::cout << "this is not a valid tragle";
    else
      if ((a == 60) && (b == 60) && (c == 60))
        std::cout << "This is a Equilateral";
      else if ((a == b) || (b == c) || (a == c))  
        std::cout << "This is a Isosceles";
       else 
        std::cout << "This is a Scalene";   
    return 0;
}