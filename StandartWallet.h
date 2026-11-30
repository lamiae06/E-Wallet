#pragma once
#include "Wallet.h"
class StandartWallet :public Wallet
{
private:
	double frais;
public:
	StandartWallet(double,  string, double, string);
	void  const afficherType() override;
	void consulter() const;
	double calculerfrais(double) override;
	void payer(double);
	void payer(double, string);
	void transferer(double, Wallet&);
	~StandartWallet();


};