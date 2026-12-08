
#pragma once

#include <string>
#include "artemis/emotion.hpp"

class ArtemisEngine {
public:
    std::string respond(
        const std::string& message,
        Emotion emotion
    );
};
