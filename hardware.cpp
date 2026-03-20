#include "hardware.h"
#include <iostream>
#include <cstring>

//metode clasa Componenta

Componenta::Componenta()
    : nume("Necunoscut"), producator("Necunoscut"), pret(0.0), tip("Necunoscut"), consum_energetic(0){}

Componenta::Componenta(std::string n, std::string prod, float p, std::string t, int c)
    : nume(n), producator(prod), pret(p), tip(t), consum_energetic(c)
    {
        if(this->pret < 0)
        {
            this->pret = 0;
        }
        if(this->consum_energetic)
        {
            this->consum_energetic = 0;
        }
    }

Componenta& Componenta::operator=(const Componenta& data)
{
    if(this == &data)
    {
        return *this;
    }

    this->nume = data.nume;
    this->producator = data.producator;
    this->pret = data.pret;
    this->tip = data.tip;
    this->consum_energetic = data.consum_energetic;

    return *this;
}

Componenta::Componenta(const Componenta& data)
{
    this->nume = data.nume;
    this->producator = data.producator;
    this->pret = data.pret;
    this->tip = data.tip;
    this->consum_energetic = data.consum_energetic;
}

Componenta::~Componenta(){}

float Componenta::getPret() const { return this->pret; }
int Componenta::getConsum() const { return this->consum_energetic; }
std::string Componenta::getTip() const { return this->tip; }

void Componenta::modificaPret(float pretNou) { this->pret = pretNou; }
bool Componenta::verificaCompatibilitateSursa(int putereSursa) const { return( this->consum_energetic <= putereSursa ); }

std::ostream& operator<<(std::ostream& os, const Componenta& c) 
{
    os << "--------------------------------\n"
       << "Tip:         " << c.tip << "\n"
       << "Nume:        " << c.nume << "\n"
       << "Producator:  " << c.producator << "\n"
       << "Consum:      " << c.consum_energetic << " W\n"
       << "Pret:        " << c.pret << " RON\n"
       << "--------------------------------";
    
    return os;
}

//getere

float Componenta::getPret() const { return this->pret; }

int Componenta::getConsum() const { return this->consum_energetic; }

std::string Componenta::getTip() const { return this->tip; }

//metode diverse

void Componenta::modificaPret(float pretNou) { this->pret = pretNou; }

bool Componenta::verificaCompatibilitateSursa(int putereSursa) const
{ 
    if(this->consum_energetic <= 5) //declaram consumul ca fiind unul neglijabil
        return true;
    
    return (this->consum_energetic * 2 < putereSursa) ? true : false;
    
}



//metode clasa Calculator


Calculator::Calculator()
    :numeProiect("Necunoscut"), piese({}), putereSursaWati(0),pretAsamblare(0) {}

Calculator::Calculator(std::string nume, int sursa, float manopera = 100.0)
    :numeProiect(nume), putereSursaWati(sursa), pretAsamblare(manopera) {}

Calculator::Calculator(const Calculator& altul)
{
    this->numeProiect = altul.numeProiect;
    this->piese = altul.piese;
    this->putereSursaWati = altul.putereSursaWati;
    this->pretAsamblare = altul.pretAsamblare;
}

Calculator& Calculator::operator=(const Calculator& altul)
{
    if (this == &altul)
    {
        return *this;
    }

    this->numeProiect = altul.numeProiect;
    this->piese = altul.piese;
    this->putereSursaWati = altul.putereSursaWati;
    this->pretAsamblare = altul.pretAsamblare; 
    
    return *this;
}

Calculator::~Calculator() {}


//getere

void Calculator::adaugaPiesa (const Componenta &p) { this->piese.push_back(p); }

float Calculator::calculeazaPretTotal() const
{
    float sumTotal = 0;
    for(Componenta comp : this->piese)
    {
        sumTotal+=comp.getPret();
    }
    return sumTotal;
}

