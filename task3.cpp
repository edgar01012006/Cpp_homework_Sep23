#include <iostream>

int sum(int a, int b) { return a + b; }
double sum(double a, double b) { return a + b; }

int main() {
    std::cout << sum(3, 4) << std::endl; // exact match int sum(int, int);
    std::cout << sum(3.5, 2.5) << std::endl; // exact match double(double, double);
    std::cout << sum(3, 2.5) << std::endl; // ambiguous call, 2 matches on same level(conversion)
}

