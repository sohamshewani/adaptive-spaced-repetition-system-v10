#include "algorithm_engine.h"
#include <cassert>
#include <stdexcept>

AlgorithmEngine::AlgorithmEngine(const Config& config) : config(config) {
    // Initialize the engine
}

void AlgorithmEngine::addCard(const Card& card) {
    cards.push_back(card);
}

void AlgorithmEngine::reviewCards() {
    for (auto& card : cards) {
        if (card.interval >= config.reviewThreshold) {
            // Perform review logic
            calculateNextInterval(card);
            moveCardToNextBox(card);
        }
    }
}

std::vector<Card> AlgorithmEngine::getNextCards() {
    std::vector<Card> nextCards;
    for (auto& card : cards) {
        if (card.interval < config.reviewThreshold) {
            nextCards.push_back(card);
        }
    }
    return nextCards;
}

void AlgorithmEngine::calculateNextInterval(Card& card) {
    // Logic to calculate next interval
    card.interval *= 2;
}

void AlgorithmEngine::moveCardToNextBox(Card& card) {
    // Logic to move card to next box
    card.box += 1;
    if (card.box > 5) {
        card.box = 1;
    }
}

