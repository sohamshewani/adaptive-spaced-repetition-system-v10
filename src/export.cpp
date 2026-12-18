#include "export.h"
#include <iostream>
#include <cassert>

Exporter::Exporter(const Config& config) : config(config) {
    // Initialize exporter
}

void Exporter::exportFlashcards(const std::vector<Card>& cards) {
    std::ofstream file(config.exportPath);
    if (!file.is_open()) {
        std::cerr << "Failed to open export file" << std::endl;
        return;
    }
    file << "# Flashcards" << std::endl;
    for (const auto& card : cards) {
        file << "- " << card.question << " - " << card.answer << std::endl;
    }
    file.close();
}

