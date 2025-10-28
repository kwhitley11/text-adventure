#include <iostream>

int main() {
    std::string name;
    std::string branch1;
    std::string branch2;
    std::string branch3;


    std::cout << "Welcome to an adventure.\n";
    std::cout << "Begin by telling me your name!\n";
    std::cin >> name;
    std::cout << "Hello, " << name << ". It's nice to meet you.\n";
    std::cout << "Let's begin your adventure.\n";
    std::cout << "You find an ancient lantern glowing in the forest at dusk.\nDo you pick it up (A) or walk away (B)?\n";
    std::cin >> branch1;

    if (branch1 == "A") {
        std::cout << "The lantern’s light reveals a hidden trail leading deeper into the woods.\nDo you follow it (A1) or call for help (A2)?\n";
        std::cin >> branch2;
    } else {
        std::cout << "You turn away, but something whispers your name.\nDo you ignore it (B1) or look back (B2)?\n";
        std::cin >> branch2;
    } 

    if (branch2 == "A1") {
        std::cout << "The trail ends at a silent lake. A shadow rises from the water.\nDo you approach (A1a) or run (A1b)?\n";
        std::cin >> branch3;
    } else if (branch2 == "A2") {
        std::cout << "Your voice echoes—then a stranger appears, holding a matching lantern.\nDo you trust them (A2a) or run away (A2b)?\n";
        std::cin >> branch3;
    } else if (branch2 == "B1") {
        std::cout << "You keep walking. The whisper fades, but the forest never ends.\nDo you keep going (B1a) or turn back (B1b)?\n";
        std::cin >> branch3;
    } else {
        std::cout << "You turn—nothing there. The lantern now sits at your feet, lit.\nDo you touch it (B2a) or leave (B2b)?\n";
        std::cin >> branch3;
    }


    if (branch3 == "A1a") {
        std::cout << "You reach out. The shadow smiles—it’s you. The lantern’s light dims forever.\n";
    } else if (branch3 == "A1b") {
        std::cout << "You flee safely, but the glow follows you home.\n";
    } else if (branch3 == "A2a") {
        std::cout << "The stranger nods. Together, you vanish into light.\n";
    } else if (branch3 == "A2b") {
        std::cout << "You trip, the lantern breaks, and dawn finally arrives.\n";
    } else if (branch3 == "B1a") {
        std::cout << "You walk until stars fill the trees. You’ve entered their world.\n";
    } else if (branch3 == "B1b") {
        std::cout << "You turn back—your village is gone, replaced by fog.\n";
    } else if (branch3 == "B2a") {
        std::cout << "The light bursts—memories return. You were the forest’s guardian.\n";
    } else {
        std::cout << "You walk away. The whisper sighs, “Maybe next time.”\n";
    }



}