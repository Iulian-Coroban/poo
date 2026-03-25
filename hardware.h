// proiectul asta e scris in c++ si simuleaza un sistem pentru asamblat calculatoare si un service it
// in mare avem trei clase pe care ne bazam
// prima clasa e componenta unde salvam detalii despre piese gen producator pret si consum energetic
// dupa aia avem clasa calculator unde bagam mai multe piese intr un vector si putem sa calculam pretul total al sistemului si sa vedem daca sursa e destul de puternica pentru consumul pieselor
// ultima clasa e service sistem care se ocupa de clientii care vin la reparat
// aici retinem date despre client garantie si ce defecte are calculatorul
// cel mai important e ca am folosit un priority queue ca sa bagam clientii intr o coada si sa ii procesam in functie de gradul de prioritate ca sa i rezolvam pe aia mai urgenti primii
// la final in main citim toate datele astea de la tastatura si testam cum merge toata logica si cum se calculeaza costurile pentru reparatii in functie de garantie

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
    int gradPrioritate;
    float costDiagnosticare;
    std::vector<std::string> istoricInterveintii;
    
    public:
        ServiceSistem();
        ServiceSistem(std::string nume, int garantie, float pretdiag, std::vector<std::string> istoric, int prioritate);
        ServiceSistem(const ServiceSistem& alt);
        ServiceSistem& operator=(const ServiceSistem& alt);
        ~ServiceSistem();

        //getere

        std::string getNumeClient() const;
        int getDurataGarantie() const;
        int getGradPrioritate() const;
        float getCostDiagnosticare() const;
        std::vector<std::string> getIstoricInterventii() const;

        //diverse

        void inregistreazaDefect(std::string defect);
        float costReparatie(const Calculator& calc) const;

        //afisare

        friend std::ostream& operator<<(std::ostream& os, const ServiceSistem& s);

        //supraincarcare operator < pentru functia din main

        bool operator<(const ServiceSistem& alt) const;
        
};


#endif