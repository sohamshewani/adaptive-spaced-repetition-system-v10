#pragma once

#ifndef EXPORT_H
#define EXPORT_H

#include <iostream>

#include "card.h"
#include "config.h"

class Exporter {
public:
    Exporter(const Config& config);

    void exportFlashcards(const std::vector<Card>& cards);

private:
    Config config;
};

#endif // EXPORT_H