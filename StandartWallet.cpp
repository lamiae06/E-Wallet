#include "StandartWallet.h"

StandartWallet::StandartWallet(double f,  string t,
	double s, string n)
	: Wallet(t, s, n)
{
	this->frais = f;

}

const void StandartWallet::afficherType()
{
	cout << "Type de wallet: StandartWallet" << endl;
}

void StandartWallet::consulter() const
{
	this->Wallet::consulter();
	cout << "Frais de transaction" << this->frais << endl;

}

double StandartWallet::calculerfrais(double m)
{
	m *= (this->frais) / 100;
	return m;
}

void StandartWallet::payer(double m)
{
	if (m > solde && m < 0) {
		this->solde -= m;
	}
	else {
		cout << "Solde insiffisant :" << endl;
	}

}

void StandartWallet::payer(double m, string b)
{

	cout << "paiement vers un autre wallet" << endl;
	payer(m);
}

void StandartWallet::transferer(double, Wallet& des)
{
	if (this->devise == des.devise) {
    

	}
}

StandartWallet::~StandartWallet()
{
	cout << "Destruction du StandartWallet" << endl;
}