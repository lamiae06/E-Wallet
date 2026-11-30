#include "Wallet.h"
int Wallet::compteur = 0;
int Wallet::nbrwallets = 0;

Wallet::Wallet( string t, double s, string n) :id(++compteur)
{
	this->titulaire = t;
	this->solde = s;
	nbrwallets++;

}

void Wallet::deposer(double m)
{
	this->solde += m;
}

void Wallet::retirer(double m)
{
	if (m > 0 && this->solde >= m) {
		this->solde -= m;
	}
	else {
		cout << "Solde insuffisante" << endl;
	}
}


void Wallet::consulter() const
{
	cout << "Afficher ID:" << this->id << endl;
	cout << "Titulaire:" << this->titulaire << endl;
	cout << "Solde:" << this->solde << endl;
	cout << "devise:" << this->devise << endl;

}

Wallet::~Wallet()
{
	cout << "Destruction du wallet" << endl;
}