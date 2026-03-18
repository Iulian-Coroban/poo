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

Componenta::Componenta(Componenta& data)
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