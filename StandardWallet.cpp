#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, double solde, string devise)
    :Wallet(titulaire, solde, devise)
{
    cout << "le constructeur de la classe StandardWallet" << endl;
}

void StandardWallet::afficherType() const
{
    cout << "Type : Standard Wallet" << endl;
}

double StandardWallet::calculerfrais(double montant) const
{
    return montant * 0.02;
}

void StandardWallet::payer(double montant)
{
    double frais = calculerfrais(montant);
    double total = montant + frais;

    if (montant <= 0 || total > solde) {
        cout << "Solde insuffisant ou montant invalide" << endl;
        return;
    }

    solde -= total;

    cout << "Paiement effectue avec succes" << endl;
}

void StandardWallet::payer(double montant, string beneficiaire)
{
    double frais = calculerfrais(montant);
    double total = montant + frais;

    if (montant <= 0 || total > solde) {
        cout << "Solde insuffisant ou montant invalide" << endl;
        return;
    }

    solde -= total;

    cout << "Paiement de " << montant
        << " DH au beneficiaire " << beneficiaire << endl;
}

void StandardWallet::transferer(double montant, Wallet* destination)
{
    if (destination == NULL) {
        cout << "Destination invalide" << endl;
        return;
    }

    if (destination == this) {
        cout << "Impossible de transferer vers le meme wallet" << endl;
        return;
    }

    double frais = calculerfrais(montant);
    double total = montant + frais;

    if (montant <= 0 || total > solde) {
        cout << "Solde insuffisant ou montant invalide" << endl;
        return;
    }

    solde -= total;

    destination->deposer(montant);
    cout << "Transfert effectue avec succes" << endl;
}

StandardWallet::~StandardWallet()
{
    cout << "le destructeur de la classe standard " << endl;
}