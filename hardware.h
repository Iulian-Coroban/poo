#define HARDWARE_H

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
    void afiseazaRaportConsum() const;

    //afisare 
    friend std::ostream& operator<<(std::ostream& os, const Calculator& calc);
};



