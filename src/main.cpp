
#include <iostream>
#include <string>

int main() {
    std::string nom;

    std::cout << "Quel est ton nom ? ";
    std::getline(std::cin, nom);

    std::cout << "Bienvenue dans ton premier projet CMake, "
              << nom << " !" << std::endl;

    return 0;
}
