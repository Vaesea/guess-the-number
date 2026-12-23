#include <iostream>

int main()
{
    int x;
    int number_think_of = 12;

    std::cout << "What number am I thinking of?" << "\n";

    std::cin >> x;

    std::cout << "You chose: " + std::to_string(x) + "\n";
    
    if (x == number_think_of)
    {
        std::cout << "Yeah";
    }
    else
    {
        std::cout << "No";
    }

    return 0;
}
