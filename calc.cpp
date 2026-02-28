#include <iostream>

// A simple command line C++ calculator built using switch/case
int main(){
    int ops;
    double num1;
    double num2;
    double answer;
    std::cout << "C++ Calculator\n1.Add\n2.Substract\n3.Multiply\n4.Divide\nChoose An Operation......";
    std::cin >> ops;
    std::cout << "Enter First Number......";
    std::cin >> num1;
    std::cout << "Enter Second Number...";
    std::cin >> num2;

    switch(ops){
        case 1:
            answer = num1 + num2;
            std::cout << "Answer = " << answer;
            break;
        case 2:
            answer = num1 - num2;
            std::cout << "Answer = " << answer;
            break;
        case 3:
            answer = num1 * num2;
            std::cout << "Answer = " << answer;
            break;
        case 4:
            answer = num1 / num2;
            std::cout << "Answer = " << answer;
            break;
        default:
            std::cout << "Enter a valid operation";
            break;
    }



    return 0;
}