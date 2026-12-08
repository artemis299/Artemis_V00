
#include "artemis/emotion.hpp"

#include <algorithm>
#include <fstream>
#include <cctype>

EmotionEngine::EmotionEngine()
    : currentEmotion(Emotion::Neutral) {
    load();
}

void EmotionEngine::update(const std::string& message) {

    std::string text = message;

    std::transform(
        text.begin(),
        text.end(),
        text.begin(),
        [](unsigned char c) {
            return static_cast<char>(std::tolower(c));
        }
    );

    if (text.find("happy") != std::string::npos ||
        text.find("great") != std::string::npos ||
        text.find("awesome") != std::string::npos) {

        currentEmotion = Emotion::Happy;

    } else if (text.find("angry") != std::string::npos ||
               text.find("annoyed") != std::string::npos) {

        currentEmotion = Emotion::Angry;

    } else if (text.find("stress") != std::string::npos ||
               text.find("worried") != std::string::npos) {

        currentEmotion = Emotion::Stressed;

    } else if (text.find("love") != std::string::npos ||
               text.find("kind") != std::string::npos) {

        currentEmotion = Emotion::Affectionate;

    } else if (text.find("why") != std::string::npos ||
               text.find("how") != std::string::npos) {

        currentEmotion = Emotion::Curious;

    } else {
        currentEmotion = Emotion::Neutral;
    }

    save();
}

Emotion EmotionEngine::getEmotion() const {
    return currentEmotion;
}

std::string EmotionEngine::getName() const {

    switch (currentEmotion) {
        case Emotion::Happy: return "Happy";
        case Emotion::Angry: return "Angry";
        case Emotion::Stressed: return "Stressed";
        case Emotion::Affectionate: return "Affectionate";
        case Emotion::Curious: return "Curious";
        default: return "Neutral";
    }
}

void EmotionEngine::load() {

    std::ifstream file("data/emotion.dat");

    int value = 5;

    if (file.is_open()) {
        file >> value;
    }

    if (value < 0 || value > 5)
        value = 5;

    currentEmotion = static_cast<Emotion>(value);
}

void EmotionEngine::save() const {

    std::ofstream file("data/emotion.dat");

    if (file.is_open()) {
        file << static_cast<int>(currentEmotion);
    }
}
