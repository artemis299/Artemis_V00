
#include <iostream>
#include <string>
#include <filesystem>

#include "artemis/engine.hpp"
#include "artemis/emotion.hpp"
#include "artemis/memory.hpp"

int main() {

    std::filesystem::create_directories("data");

    EmotionEngine emotion;
    MemoryEngine memory;
    ArtemisEngine engine;

    memory.initialize();

    std::cout << "\n";
    std::cout << "============================\n";
    std::cout << "       ARTEMIS LITE\n";
    std::cout << "  The Next Gen AI Assistant\n";
    std::cout << "============================\n\n";

    std::cout << "Artemis is ready.\n";
    std::cout << "Type /exit to close.\n\n";

    std::string message;

    while (true) {

        std::cout << "You: ";

        if (!std::getline(std::cin, message))
            break;

        if (message == "/exit")
            break;

        if (message.empty())
            continue;

        memory.saveMessage("User", message);

        emotion.update(message);

        std::string response =
            engine.respond(message, emotion.getEmotion());

        std::cout << "\nArtemis ["
                  << emotion.getName()
                  << "]: "
                  << response
                  << "\n\n";

        memory.saveMessage("Artemis", response);
    }

    std::cout << "Artemis closed.\n";

    return 0;
}
