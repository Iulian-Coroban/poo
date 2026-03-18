#define HARDWARE_H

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
    Componenta(Componenta& data);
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




