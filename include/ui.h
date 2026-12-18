#pragma once

#ifndef UI_H
#define UI_H

#include <iostream>
#include <vector>

#include "card.h"
#include "config.h"

class UserInterface {
public:
    UserInterface(const Config& config);

    void initializeSystem();
    void runApp();

private:
    void displayMenu();
    void addCard();
    void reviewCards();
    void displayCards(const std::vector<Card>& cards);

    Config config;
    std::vector<Card> cards;
};

#endif // UI_H