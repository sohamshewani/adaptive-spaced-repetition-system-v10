#include "analytics.h"
#include <iostream>
#include <cassert>

Analytics::Analytics(const Config& config) : config(config) {
    // Initialize analytics
}

void Analytics::analyzeReviewStatistics(const std::vector<Card>& cards) {
    // Logic to analyze review statistics
    totalCards = cards.size();
    reviewedCards = 0;
    for (const auto& card : cards) {
        if (card.reviewed) {
            reviewedCards++;
        }
    }
    std::cout << "Review statistics: Total cards: " << totalCards << ", Reviewed cards: " << reviewedCards << std::endl;
}

void Analytics::analyzeCardDistribution(const std::vector<Card>& cards) {
    // Logic to analyze card distribution
    int boxes[6] = {0};
    for (const auto& card : cards) {
        boxes[card.box]++;
    }
    std::cout << "Card distribution: " << std::endl;
    for (int i = 1; i <= 5; i++) {
        std::cout << "Box " << i << ": " << boxes[i] << std::endl;
    }
}

