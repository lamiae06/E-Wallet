
#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(double f, double c,  string t, double s, string n)
    : Wallet(t, s, n)
{
    this->frais = 0.5;
    this->cashbackCumule = 0;
}

const void PremiumWallet::afficherType()
{
    cout << "Wallet de type Premium" << endl;
}

double PremiumWallet::calculerfrais(double m)
{
    return m * 0.5 / 100;
}

void PremiumWallet::payer(double m)
{
    double fraisTotal = calculerfrais(m);
    double montantTotal = m + fraisTotal;

    if (this->solde >= montantTotal)
    {
        this->solde -= montantTotal;
        this->cashbackCumule += m * 1.0 / 100;

        cout << "Paiement reussi !" << endl;
        cout << "Frais : " << fraisTotal << endl;
        cout << "Cashback gagne : " << m * 1.0 / 100 << endl;
    }
    else
    {
        cout << "Solde insuffisant !" << endl;
    }
}

void PremiumWallet::utiliserCashback()
{
    this->solde += this->cashbackCumule;
    this->cashbackCumule = 0;

    cout << "Cashback credite avec succes !" << endl;
}

void PremiumWallet::consulter() const
{
    this->Wallet::consulter();
    cout << "Cashback cumule : " << this->cashbackCumule << endl;
}

PremiumWallet::~PremiumWallet()
{
    cout << "Destructeur du PremiumWallet" << endl;
}
