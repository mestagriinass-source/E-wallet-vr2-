#pragma once
#include "StandardWallet.h"

class PremiumWallet : virtual public StandardWallet
{
protected:
    double cashbackCumule;

public:
    PremiumWallet(string titulaire, double solde, string devise = "MAD");
    void afficherType() const override;
    double calculerfrais(double montant) const override;
    void payer(double montant) override;
    void payer(double montant, string beneficiaire) override;
    void utiliserCashback();
    void afficher() const override;
    ~PremiumWallet() override;
};