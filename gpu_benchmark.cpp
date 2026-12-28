#include <iostream>
#include <string>
#include <chrono>

void starteGpuBenchmark(std::string gpu_name, long long anzahl_aufgaben) {
    std::cout << "Starte Benchmark auf: " << gpu_name << std::endl;
    std::cout << "Berechne " << anzahl_aufgaben << " Aufgaben..." << std::endl;

    auto start = std::chrono::high_resolution_clock::now();

    long long ergebnis = 0;
    for (long long i = 1; i <= anzahl_aufgaben; i++) {
        ergebnis += i;
    }

    auto ende = std::chrono::high_resolution_clock::now();
    auto dauer_ms = std::chrono::duration_cast<std::chrono::milliseconds>(ende - start);

    std::cout << "Fertig! Dauer: " << dauer_ms.count() << " Millisekunden!" << std::endl;
    std::cout << "Kontroll-Summe: " << ergebnis << std::endl;
}

int main() {
    starteGpuBenchmark("NVIDIA RTX PRO 6000 Blackwell", 10000000);
    return 0;
}
