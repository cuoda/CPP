#include <iostream>
#include <string>
#include <print>

int main(){
    std::print("Please type in your full name and age");
    std::string name;

    std::getline(std::cin , name);

    int age{};
    std::cin >> age;

    std::print("{}:-{}", name, age);

    return 0;
}
