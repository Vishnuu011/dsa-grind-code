#include <bits/stdc++.h>

/*
Problem 2: Guessing Game
Hardcode a secret number (e.g., 42). 
Use a do-while loop to repeatedly ask the user to guess the number. 
Give hints like "Too high" or "Too low" until they get it right.
*/

int main(){
   int input;
    
   do
   {
    std::cout<<"Enter a random number : ";
    std::cin >> input;
    
    if (input < 42)
      std::cout<<"TOO LOW"<<std::endl;
    else if (input > 42)
      std::cout<<"TOO HIGHT"<<std::endl;
    else
      std::cout<<"CORRECT"<<std::endl;  
   } while (input != 42);
   
    return 0;
}