
#include "artemis/memory.hpp"

#include <filesystem>
#include <fstream>
#include <ctime>

void MemoryEngine::initialize() {
    std::filesystem::create_directories("data");
}

void MemoryEngine::saveMessage(
    const std::string& sender,
    const std::string& message
) {

    std::ofstream file(
        "data/conversation.log",
        std::ios::app
    );

    if (!file.is_open())
        return;

    std::time_t now = std::time(nullptr);

    file << "[" << now << "] "
         << sender << ": "
         << message << "\n";
}
