#include <iostream>

void show(long x) { std::cout << x << std::endl; }
void show(float x) { std::cout << x << std::endl; }

int main() {
    show(5); // ambiguous 2 matches on same level(conversion)
    show(5.0); // ambigious 2 matches on same level(conversion)
    show(5.0f); // exact match
}
