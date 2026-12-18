#include "ui.h"
#include <iostream>
#include <cassert>

UserInterface::UserInterface(const Config& config) : config(config) {
    // Initialize UI
}

void UserInterface::initializeSystem() {
    // Initialize system components
}

void UserInterface::runApp() {
    while (true) {
        displayMenu();
        std::string choice;
        std::cin >> choice;
        if (choice == "1") {
            addCard();
        } else if (choice == "2") {
            reviewCards();
        } else if (choice == "3") {
            displayCards(cards);
        } else if (choice == "4") {
            break;
        }
    }
}

void UserInterface::displayMenu() {
    std::cout << "1. Add card" << std::endl;
    std::cout << "2. Review cards" << std::endl;
    std::cout << "3. Display cards" << std::endl;
    std::cout << "4. Exit" << std::endl;
}

void UserInterface::addCard() {
    std::string question, answer;
    std::cout << "Enter question: " << std::endl;
    std::getline(std::cin, question);
    std::cout << "Enter answer: " << std::endl;
    std::getline(std::cin, answer);
    Card card(question, answer, config.initialInterval, 1);
    algorithmEngine.addCard(card);
}

void UserInterface::reviewCards() {
    auto nextCards = algorithmEngine.getNextCards();
    for (const auto& card : nextCards) {
        std::cout << card.question << std::endl;
        std::string answer;
        std::getline(std::cin, answer);
        // Logic to update card state based on user input
    }
}

void UserInterface::displayCards(const std::vector<Card>& cards) {
    for (const auto& card : cards) {
        std::cout << card.question << " - " << card.answer << std::endl;
    }
}

