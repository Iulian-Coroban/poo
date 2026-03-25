#include "hardware.h"
#include <iostream>
#include <queue>
#include <vector>
#include <string>

int main()
{
    std::priority_queue<ServiceSistem> coadaService;
    int numarClienti;

    std::cout << "Introduceti numarul de clienti pentru service: ";
    std::cin >> numarClienti;

    for(int i = 0; i < numarClienti; ++i)
    {
        std::string numeClient;
        int garantie;
        int prioritate;
        float costDiag;
        int nrInterventii;
        std::vector<std::string> istoric;

        std::cout << "\nClientul " << i + 1 << "\n";
        std::cout << "Nume: ";
        std::cin >> numeClient;
        
        std::cout << "Garantie (luni): ";
        std::cin >> garantie;
        
        std::cout << "Cost diagnosticare: ";
        std::cin >> costDiag;
        
        std::cout << "Grad prioritate: ";
        std::cin >> prioritate;
        
        std::cout << "Numar interventii anterioare: ";
        std::cin >> nrInterventii;

        for(int j = 0; j < nrInterventii; ++j)
        {
            std::string defect;
            std::cout << "Defect " << j + 1 << ": ";
            std::cin >> defect;
            istoric.push_back(defect);
        }

        ServiceSistem s(numeClient, garantie, costDiag, istoric, prioritate);
        coadaService.push(s);
    }

    std::cout << "\n====================================\n";
    std::cout << "PROCESARE COMENZI IN ORDINEA PRIORITATII\n";
    std::cout << "====================================\n\n";

    while(!coadaService.empty())
    {
        std::cout << coadaService.top() << "\n\n";
        coadaService.pop();
    }

    return 0;
}