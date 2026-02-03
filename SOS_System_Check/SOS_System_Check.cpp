#include <iostream>
#include <windows.h>
#include <string>

int main() {
    SetConsoleTitleA("SOS INFO LUDO - Diagnostic Expert");

    // Récupération du nom de l'ordinateur
    char computerName[MAX_COMPUTERNAME_LENGTH + 1];
    DWORD size = sizeof(computerName);
    GetComputerNameA(computerName, &size);

    std::cout << "========================================" << std::endl;
    std::cout << "       SOS INFO LUDO : DIAG SYSTEM      " << std::endl;
    std::cout << "========================================" << std::endl;
    std::cout << "[+] Nom du PC    : " << computerName << std::endl;

    // Vérification de la RAM (Aperçu)
    MEMORYSTATUSEX memInfo;
    memInfo.dwLength = sizeof(MEMORYSTATUSEX);
    GlobalMemoryStatusEx(&memInfo);
    DWORDLONG totalPhysMem = memInfo.ullTotalPhys / 1024 / 1024 / 1024;

    std::cout << "[+] Memoire RAM : " << totalPhysMem << " Go" << std::endl;
    std::cout << "========================================" << std::endl;

    std::cout << "\nScan termine avec succes." << std::endl;
    std::cout << "Appuyez sur Entree pour quitter...";

    std::cin.ignore();
    std::cin.get();
    return 0;
}