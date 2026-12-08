
#pragma once

#include <string>

enum class Emotion {
    Happy,
    Angry,
    Stressed,
    Affectionate,
    Curious,
    Neutral
};

class EmotionEngine {
public:
    EmotionEngine();

    void update(const std::string& message);
    Emotion getEmotion() const;

    std::string getName() const;

    void load();
    void save() const;

private:
    Emotion currentEmotion;
};
