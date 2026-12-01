#pragma once
#include "StandardWallet.h"

class BusinessWallet : virtual public StandardWallet
{
protected:
    int nbTransactionsPro;

public:
    BusinessWallet(string titulaire, double solde, string devise = "MAD");
    void afficherType() const override;
    double calculerfrais(double montant) const override;
    virtual void payerFacture(const string& reference, double montant);
    void afficher() const override;
    ~BusinessWallet() override;
};