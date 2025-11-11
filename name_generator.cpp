#include "eldritchdogs.h"

int generateName(){

    char firstLetter;
    int letters;
    const std::string vowels = "aeiou";
    const std::string constonants = "bcdfghjklmnpqrstvwxyz";
    int exitnumber;

    std::cout << "First Letter Of Name: " << '\n';
    std::cin >> firstLetter;
    std::cout << "How Many Letters?: " << '\n';
    std::cin >> letters;

    std::cout << "Name is: " << firstLetter;

    for (size_t index = 0; index < letters / 2; index++){
        char randomVowel = vowels[std::rand() % vowels.size()];
        std::cout << randomVowel;

        char randomConstants= constonants[std::rand() % constonants.size()];
        std::cout << randomConstants;
    }

    return 0;
}