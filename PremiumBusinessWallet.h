#pragma once
#include "PremiumWallet.h"
#include "BusinessWallet.h"

class PremiumBusinessWallet : public PremiumWallet, public BusinessWallet
{
public:
    PremiumBusinessWallet(string titulaire, double solde, string devise = "MAD");
    void afficherType() const override;
    double calculerfrais(double montant) const override;
    void payer(double montant) override;
    void payer(double montant, string beneficiaire) override;
    void payerFacture(const string& reference, double montant) override;
    void afficher() const override;
    ~PremiumBusinessWallet() override;
};
