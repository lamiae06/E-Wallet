
#pragma once
#include "Wallet.h"

class PremiumWallet : public Wallet
{
private:
    double frais;
    double cashbackCumule;

public:
    PremiumWallet(double, double, string, double, string);

    const void afficherType() override;
    double calculerfrais(double) override;
    void payer(double);
    void utiliserCashback();
    void consulter() const override;
    ~PremiumWallet();
};
