#include <iostream>

int main() {
   
    bool vals[] = {true, false};

    std::cout << "Оператор: ||" << std::endl;
    for (bool a : vals) {
        for (bool b : vals) {
          
            std::cout << std::boolalpha << a << "\t" << b << "\t" << (a || b) << std::endl;
        }
    }

    std::cout << std::endl;

    std::cout << "Оператор: &&" << std::endl;
    for (bool a : vals) {
        for (bool b : vals) {
            std::cout << std::boolalpha << a << "\t" << b << "\t" << (a && b) << std::endl;
        }
    }

    return EXIT_SUCCESS;
}
