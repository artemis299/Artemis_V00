
#include "artemis/engine.hpp"

std::string ArtemisEngine::respond(
    const std::string& message,
    Emotion emotion
) {

    switch (emotion) {

        case Emotion::Happy:
            return "That sounds wonderful!";

        case Emotion::Curious:
            return "Interesting question! Let's explore it.";

        case Emotion::Stressed:
            return "Let's take things one step at a time.";

        case Emotion::Affectionate:
            return "That's very kind of you!";

        case Emotion::Angry:
            return "I understand. Let's look at what happened.";

        default:
            return "I hear you. Tell me more.";
    }
}
