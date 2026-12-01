#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, double solde, string devise) : StandardWallet(titulaire, solde, devise), cashbackCumule(0)
{
	cout << "le constructeur de la classe PremiumWallet" << endl;
}

void PremiumWallet::afficherType() const
{
	cout << "Type : Premium Wallet" << endl;
}

double PremiumWallet::calculerfrais(double montant) const
{
    if (montant <= 0)
    {
        return 0.0;
    }
    return montant * 0.005;
}

void PremiumWallet::payer(double montant)
{
    double frais = calculerfrais(montant);
    double total = montant + frais;
    if (montant <= 0 || total > solde) {
        cout << "Solde insuffisant ou montant invalide" << endl;
        return;
    }
    solde -= total;
    cashbackCumule += montant * 0.01;
    cout << "Paiement effectue avec succes" << endl;
}

void PremiumWallet::payer(double montant, string beneficiaire)
{
    double frais = calculerfrais(montant);
    double total = montant + frais;
    if (montant <= 0 || total > solde) {
        cout << "Solde insuffisant ou montant invalide" << endl;
        return;
    }
    solde -= total;
    cashbackCumule += montant * 0.01;
    cout << "Paiement de " << montant
        << " DH au beneficiaire " << beneficiaire << endl;
}

void PremiumWallet::utiliserCashback()
{
    if (cashbackCumule <= 0) {
        cout << "Aucun cashback disponible" << endl;
        return;
    }
    solde += cashbackCumule;
    cout << "Cashback de " << cashbackCumule << " DH utilise avec succes" << endl;
    cashbackCumule = 0;
}

void PremiumWallet::afficher() const
{
    Wallet::afficher();
    cout << "Cashback cumule : " << cashbackCumule << " " << devise << endl;
}

PremiumWallet::~PremiumWallet()
{
    cout << "Destruction du PremiumWallet" << endl;
}
