
#pragma once

#include <string>

class MemoryEngine {
public:
    void initialize();
    void saveMessage(
        const std::string& sender,
        const std::string& message
    );
};
