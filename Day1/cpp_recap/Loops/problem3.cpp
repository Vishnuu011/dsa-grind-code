#include <bits/stdc++.h>

/*
Problem 3: Number Reversal & Palindrome
Take an integer input (e.g., 12321) and reverse it using mathematical operations (modulo % and division /). 
Check and print whether the original number is a palindrome.
*/

int is_palindrome(int n){
    if (n < 0) return false;
    long long rev = 0;
    long orginal=n;

    while (n > 0)
    {
        int digets=n%10;
        rev = (rev * 10) + digets;
        n /= 10;
    }
    
    return orginal == rev;
}


int main() {
    int n;
    std::cout << "Enter an integer: ";
    std::cin >> n;

    if (is_palindrome(n))
        std::cout << n << " is a palindrome." << std::endl;
    else
        std::cout << n << " is not a palindrome." << std::endl;

    return 0;
}