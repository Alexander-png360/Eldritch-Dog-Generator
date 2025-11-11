#include "eldritchdogs.h"

int main(){
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    generate_age();
    generateName();
    int age;
    std::cin >> age; 
    return 0;
}