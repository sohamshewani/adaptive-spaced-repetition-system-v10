#pragma once

#ifndef ALGORITHM_ENGINE_H
#define ALGORITHM_ENGINE_H

#include <vector>
#include <optional>
#include <stdexcept>

#include "config.h"
#include "card.h"

class AlgorithmEngine {
public:
    AlgorithmEngine(const Config& config);

    void addCard(const Card& card);
    void reviewCards();
    std::vector<Card> getNextCards();

private:
    void calculateNextInterval(Card& card);
    void moveCardToNextBox(Card& card);

    Config config;
    std::vector<Card> cards;
};

#endif // ALGORITHM_ENGINE_H