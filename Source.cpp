#include <iostream>

int fibonacci(int a) 
{
    if (a == 0)
    {
        return 0;
    }
       
    if (a == 1)
    {
        return 1;
    }

    return fibonacci(a - 1) + fibonacci(a - 2);
        
}

int main() 
{
    int num;
    std::cout << "Input number: ";
    std::cin >> num;
    std::cout << "Fibonacci sequence: ";

    for (int i = 0; i < num; i++) 
    {
        std::cout << fibonacci(i) << " ";
    }

    std::cout << std:: endl;

    return EXIT_SUCCESS;
}