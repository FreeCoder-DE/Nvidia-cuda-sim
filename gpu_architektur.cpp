#include <iostream>
#include <string>

// Unser eigener Bauplan (struct) für eine Grafikkarte
struct Grafikkarte {
    std::string modell;
    int vram_gb;
    int cuda_kerne;
    bool raytracing_aktiv;

    // Eigene Funktion direkt IN der Grafikkarte
    void zeigeDatenblatt() {
        std::cout << "=== " << modell << " ===" << std::endl;
        std::cout << "Videospeicher: " << vram_gb << " GB GDDR7" << std::endl;
        std::cout << "CUDA-Kerne:    " << cuda_kerne << std::endl;
        std::cout << "Raytracing:    " << (raytracing_aktiv ? "AN (Ultra)" : "AUS") << std::endl;
        std::cout << std::endl;
    }
};

int main() {
    // Drei echte GPU-Objekte aus unserem Bauplan
    Grafikkarte workstation_gpu = {"NVIDIA RTX PRO 6000 Blackwell", 96, 24064, true};
    Grafikkarte gaming_gpu      = {"NVIDIA GeForce RTX 5090", 32, 21760, true};
    Grafikkarte ki_monster      = {"NVIDIA Rubin Ultra", 288, 50000, true};

    // Alle drei Karten drucken ihr eigenes Datenblatt aus
    workstation_gpu.zeigeDatenblatt();
    gaming_gpu.zeigeDatenblatt();
    ki_monster.zeigeDatenblatt();

    return 0;
}
