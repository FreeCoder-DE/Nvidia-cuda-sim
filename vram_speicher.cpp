#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> vram_speicher = {
        "KI-Sprachmodell",
        "Raytracing-Schatten",
        "Bikepark-Physik-Engine"
    };

    vram_speicher.push_back("CUDA-Matrix-Berechnung");
    vram_speicher.push_back("DLSS 4 Frame Generation");

    std::cout << "Aktuell im GPU-VRAM geladen (" << vram_speicher.size() << " Pakete):" << std::endl;

    for (int i = 0; i < vram_speicher.size(); i++) {
        std::cout << "Slot #" << i + 1 << ": " << vram_speicher[i] << std::endl;
    }

    return 0;
}
