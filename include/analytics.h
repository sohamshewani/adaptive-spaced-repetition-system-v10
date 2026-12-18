#pragma once

#ifndef ANALYTICS_H
#define ANALYTICS_H

#include <iostream>

#include "card.h"
#include "config.h"

class Analytics {
public:
    Analytics(const Config& config);

    void analyzeReviewStatistics(const std::vector<Card>& cards);
    void analyzeCardDistribution(const std::vector<Card>& cards);

private:
    Config config;
    int totalCards = 0;
    int reviewedCards = 0;
};

#endif // ANALYTICS_H