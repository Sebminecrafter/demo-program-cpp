#include <iostream>
#include <string>

void print(const std::string &message)
{
    std::cout << message;
}

void println(const std::string &message)
{
    std::cout << message << std::endl;
}

std::string getInput()
{
    std::string input;
    std::getline(std::cin, input);
    println("");
    return input;
}

std::string question(std::string questionMsg)
{
    print(questionMsg);
    return getInput();
}

int main()
{
    println("Mad Libs game in C++");
    std::string timeWord = question("Enter a time or day like \'yesterday\': ");
    std::string animalWord = question("Enter the name of an animal: ");
    std::string actionWord = question("Enter an action word (verb) that ends in \'-ing\': ");
    std::string placeWord = question("Enter the name of a public place like \'mall\': ");
    std::string secondActionWord = question("Enter a past-tense action word (verb) like \'ate\': ");
    std::string thingWord = question("Enter an object name: ");

    println("Okay... Here is the final sentence:");
    std::cout << timeWord << " I saw a "
              << animalWord << " "
              << actionWord << " "
              << "at the "
              << placeWord << " "
              << "and it "
              << secondActionWord << " "
              << "a "
              << thingWord
              << "." << std::endl;

    return 0;
}