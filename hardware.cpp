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
        if(this->consum_energetic < 0)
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

std::ostream& operator<<(std::ostream &os, const Componenta& c) 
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

Calculator::Calculator(std::string nume, int sursa, float manopera)
    :numeProiect(nume), putereSursaWati(sursa), pretAsamblare(manopera) {}

Calculator::Calculator(const Calculator &altul)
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
    float sumTotal = this->pretAsamblare;
    for(const Componenta &comp : this->piese)
    {
        sumTotal+=comp.getPret();
    }
    return sumTotal;
}


float Calculator::raportConsum() const
{
    if(putereSursaWati == 0)
        return 0.0f;

    float raport = 0.0;
    for(const Componenta& comp : piese)
    {
        raport+=comp.getConsum();
    }

    return raport/this->putereSursaWati;
}

std::ostream& operator<<(std::ostream& os, const Calculator& calc) 
{
    os << "Calculator: " << calc.numeProiect << "\n"
       << "Sursa: " << calc.putereSursaWati << "W\n"
       << "Piese:\n";
    for(const auto& p : calc.piese) {
        os << p << "\n";
    }
    os << "Pret Total: " << calc.calculeazaPretTotal() << " RON";
    return os;
}

//metode clasa ServiceSistem


//constructori

ServiceSistem::ServiceSistem()
    : numeClient("Necunoscut"), durataGarantieiLuni(0), costDiagnosticare(0.0), istoricInterveintii({}), gradPrioritate(1) {}

ServiceSistem::ServiceSistem(std::string nume, int garantie, float pretdiag, std::vector<std::string> istoric, int prioritate)
    : numeClient(nume), durataGarantieiLuni(garantie), costDiagnosticare(pretdiag), istoricInterveintii(istoric), gradPrioritate(prioritate)
{
    if(this->durataGarantieiLuni < 0)
    {
        this->durataGarantieiLuni = 0;
    }
    if(this->costDiagnosticare < 0)
    {
        this->costDiagnosticare = 0;
    }
    if(this->gradPrioritate < 1)
    {
        this->gradPrioritate = 1;
    }
}

ServiceSistem::ServiceSistem(const ServiceSistem& alt)
{
    this->numeClient = alt.numeClient;
    this->durataGarantieiLuni = alt.durataGarantieiLuni;
    this->costDiagnosticare = alt.costDiagnosticare;
    this->istoricInterveintii = alt.istoricInterveintii;
    this->gradPrioritate = alt.gradPrioritate;
}

ServiceSistem& ServiceSistem::operator=(const ServiceSistem& alt)
{
    if(this == &alt)
    {
        return *this;
    }

    this->numeClient = alt.numeClient;
    this->durataGarantieiLuni = alt.durataGarantieiLuni;
    this->costDiagnosticare = alt.costDiagnosticare;
    this->istoricInterveintii = alt.istoricInterveintii;
    this->gradPrioritate = alt.gradPrioritate;

    return *this;
}

ServiceSistem::~ServiceSistem() {}


//getere

std::string ServiceSistem::getNumeClient() const { return this->numeClient; }

int ServiceSistem::getDurataGarantie() const { return this->durataGarantieiLuni; }

int ServiceSistem::getGradPrioritate() const { return this->gradPrioritate; }

float ServiceSistem::getCostDiagnosticare() const { return this->costDiagnosticare; }

std::vector<std::string> ServiceSistem::getIstoricInterventii() const { return this->istoricInterveintii; }

//diverse metode

void ServiceSistem::inregistreazaDefect(std::string defect)
{
    this->istoricInterveintii.push_back(defect);
}

float ServiceSistem::costReparatie(const Calculator& calc) const
{
    if(this->durataGarantieiLuni > 0)
    {
        return this->costDiagnosticare;
    }
    
    return this->costDiagnosticare + (calc.calculeazaPretTotal() * 0.1f);
}

//supraincarcare operator afisare

std::ostream& operator<<(std::ostream& os, const ServiceSistem& s)
{
    os << "====================================\n"
       << "FISA SERVICE - Client: " << s.numeClient << "\n"
       << "Garantie ramasa: " << s.durataGarantieiLuni << " luni\n"
       << "Taxa Diagnosticare: " << s.costDiagnosticare << " RON\n"
       << "------------------------------------\n"
       << "Istoric Interventii:\n";

    if(s.istoricInterveintii.empty())
    {
        os << "  (Nicio interventie inregistrata)\n";
    }
    else
    {
        for(size_t i = 0; i < s.istoricInterveintii.size(); ++i)
        {
            os << "  " << i + 1 << ". " << s.istoricInterveintii[i] << "\n";
        }
    }
    os << "====================================";
    
    return os;
}

//supraincarcare operator <

bool ServiceSistem::operator<(const ServiceSistem& alt) const
{
    return this->gradPrioritate < alt.gradPrioritate;
}