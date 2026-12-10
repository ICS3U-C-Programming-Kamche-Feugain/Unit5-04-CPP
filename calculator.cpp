// Copyright(c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Dec 10, 2026
// This program asks the user an operator
// of its choice to calculate
// two numbers together.
#include <iostream>
#include <cmath>
#include <string>

float Calculate(char sign, float first_num, float second_num) {
    // Check which operator was entered
    float result;
    if (sign == '+') {
        result = first_num + second_num;
    } else if (sign == '-') {
        result = first_num - second_num;
    } else if (sign == '/') {
        result = first_num / second_num;
    } else if (sign == '*') {
        result = first_num * second_num;
    } else if (sign == '%') {
        result = fmod(first_num, second_num);
    }
    return result;
}

int main() {
    try {
        char sign;
        float first_num, second_num, result;
        std::cout << "This program will perform calculations"
                     "between two numbers."
                  << std::endl;

        std::cout << "Enter the operator of your choice(+, -, *, /, %): "
                  << std::endl;
        std::cin >> sign;

        if (sign != '+' && sign != '-' &&
            sign != '*' && sign != '/' && sign != '%') {
            std::cout << sign << " is an invalid operator."
                                 "Please enter one of the options "
                                 "I presented."
                              << std::endl;
        } else {
            std::string first_num_input;
            std::cout << "Enter the first number: ";
            std::cin >> first_num_input;
            first_num = std::stof(first_num_input);

            std::string second_num_input;
            std::cout << "Enter the second number: ";
            std::cin >> second_num_input;
            second_num = std::stof(second_num_input);

            if ((sign == '/' || sign == '%') && second_num == 0) {
                std::cout << " This cannot divide by zero as it is undefined."
                          << std::endl;
            } else {
                // Call the function
                result = Calculate(sign, first_num, second_num);
                std::cout << "The result of " << first_num << " "
                          << sign << " " << second_num
                          << " is " << result << std::endl;
            }
                }
    } catch (std::invalid_argument) {
        std::cout << "This is an invalid input.Please enter numbers only."
                  << std::endl;
        }
}
