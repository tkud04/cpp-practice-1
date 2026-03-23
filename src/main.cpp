#include<iostream>

int main(){
    std::cout << "Getting back on track with C++"<<std::endl;
    int a{};
    int b{};
    int c{};
    int d{};
    char e[] {""};
    
    std::cout << "Enter 1st number:";
    std::cin >> a;
    std::cout << "Enter 2nd number:";
    std::cin >> b;

 

    std::cout << a << " + " << b << " = " << a + b << ".\n";
    std::cout << a << " - " << b << " = " << a - b << ".\n";

    std::cout << "Press [Enter] to exit: ";
    std::cin >> e;
    return 0;
}