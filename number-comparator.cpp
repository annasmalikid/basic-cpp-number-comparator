#include <iostream>

int main()
{
    int firstNumber = 0;
    int secondNumber = 0;

    std::cout << "Enter the first number: ";
    std::cin >> firstNumber;

    std::cout << "Enter the second number: ";
    std::cin >> secondNumber;

    if (firstNumber > secondNumber)
    {
        std::cout << "The larger number is: " << firstNumber << std::endl;
    }
    else if (secondNumber > firstNumber)
    {
        std::cout << "The larger number is: " << secondNumber << std::endl;
    }
    else
    {
        std::cout << "Both numbers are equal." << std::endl;
    }

    return 0;
}
