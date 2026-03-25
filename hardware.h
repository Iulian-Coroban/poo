#ifndef HARDWARE_H
#define HARDWARE_H

#include <iostream>
#include<vector>
#include <string>

class Componenta
{
    std::string nume;
    std::string producator;
    float pret;
    std::string tip;
    int consum_energetic;

    public:

    //constructori:
    Componenta();
    Componenta(std::string n, std::string prod, float p, std::string t, int c);
    Componenta(const Componenta& data);
    Componenta& operator=(const Componenta& data);
    ~Componenta();

    //gettere:
    float getPret() const;
    int getConsum() const;
    std::string getTip() const;

    //supraincarcare operator << pentru afisare:
    friend std::ostream& operator<<(std::ostream& os, const Componenta& c);

    //diverse
    void modificaPret(float pretNou);
    bool verificaCompatibilitateSursa(int putereSursa) const;


};


class Calculator {
    std::string numeProiect;
    std::vector<Componenta> piese;
    int putereSursaWati;
    float pretAsamblare;

public:
    Calculator();
    Calculator(std::string nume, int sursa, float manopera = 100.0);
    Calculator(const Calculator& altul);
    Calculator& operator=(const Calculator& altul);
    ~Calculator();

    //metode
    void adaugaPiesa(const Componenta& p);
    float calculeazaPretTotal() const;
    float raportConsum() const;

    //afisare 
    friend std::ostream& operator<<(std::ostream& os, const Calculator& calc);
};

class ServiceSistem
{
    std::string numeClient;
    int durataGarantieiLuni;
    float costDiagnosticare;
    std::vector<std::string> istoricInterveintii;
    
    public:
        ServiceSistem();
        ServiceSistem(std::string nume, int garantie, float pretdiag, std::vector<std::string> istoric);
        ServiceSistem(const ServiceSistem& alt);
        ServiceSistem& operator=(const ServiceSistem& alt);
        ~ServiceSistem();

        //getere

        std::string getNumeClient() const;
        int getDurataGarantie() const;
        float getCostDiagnosticare() const;
        std::vector<std::string> getIstoricInterventii() const;

        //diverse

        void inregistreazaDefect(std::string defect);
        float costReparatie(const Calculator& calc) const;

        //afisare

        friend std::ostream& operator<<(std::ostream& os, const ServiceSistem& s);
        
};


#endif