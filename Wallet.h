#pragma once
#include<iostream>
using namespace std;
class Wallet
{
protected:
	static	int compteur;
	const int id;
	string titulaire;
	double solde;
	const string devise;
	static int nbrwallets;
public:
	Wallet( string, double, string);
	virtual void  consulter() const;
	void deposer(double);
	void retirer(double);
	virtual double calculerfrais(double) = 0;
	virtual const void afficherType() = 0;
	~Wallet();


};