#include <iostream>
#include <vector>
#include <string>

// 1. Unser GPU-Bauplan (struct)
struct Grafikkarte {
    std::string name;
    int vram_gb;
    int takt_mhz;
};

// 2. Eine Pointer-Funktion (*), die eine GPU im Cluster direkt übertaktet
void boostClusterGpu(Grafikkarte* gpu, int extra_mhz) {
    gpu->takt_mhz += extra_mhz;
}

int main() {
    // 3. Ein std::vector als kompletter Supercomputer-Cluster
    std::vector<Grafikkarte> nvidia_cluster = {
        {"Node #1: NVIDIA RTX PRO 6000 Blackwell", 96, 2500},
        {"Node #2: NVIDIA RTX PRO 6000 Blackwell", 96, 2500},
        {"Node #3: NVIDIA Rubin Ultra AI-Node",   288, 2800}
    };

    std::cout << "=== NVIDIA SUPERCOMPUTER CLUSTER START ===" << std::endl;

    int gesamt_vram = 0;

    // 4. Schleife über alle GPUs im Cluster + Pointer-Boost
    for (int i = 0; i < nvidia_cluster.size(); i++) {
        boostClusterGpu(&nvidia_cluster[i], 400);
        gesamt_vram += nvidia_cluster[i].vram_gb;

        std::cout << nvidia_cluster[i].name
                  << " | VRAM: " << nvidia_cluster[i].vram_gb << " GB"
                  << " | Boost-Takt: " << nvidia_cluster[i].takt_mhz << " MHz" << std::endl;
    }

    std::cout << "------------------------------------------" << std::endl;
    std::cout << "GESAMTER CLUSTER-SPEICHER: " << gesamt_vram << " GB VRAM!" << std::endl;

    return 0;
}
