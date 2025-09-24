#include <iostream>
#include <vector>
#include <string>

void print(const int);
void print(const std::string&);
void print(const std::vector<int>&);

int main() {
    print(10);
    print("Hello World!");
    std::vector<int> vec = { 1, 3, 5, 7 };
    print(vec);
    //print({1, 2, 3, 4}); ambiguous call
    print(4.0);
    print('A');
}

void print(const int num) { 
    std::cout << num << std::endl;
}

void print(const std::string& str) {
    std::cout << str << std::endl;
}

void print(const std::vector<int>& vec) {
    for (const int& i: vec) {
        std::cout << i << ' ';
    }
    std::cout << std::endl;
}
