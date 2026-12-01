#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string titulaire, double solde, string devise)
	: Wallet(titulaire, solde, devise),
	  StandardWallet(titulaire, solde, devise),
	  PremiumWallet(titulaire, solde, devise),
	  BusinessWallet(titulaire, solde, devise)
{
	cout << "le constructeur de la classe PremiumBusinessWallet" << endl;
}

void PremiumBusinessWallet::afficherType() const
{
	cout << "Type : Premium Business Wallet" << endl;
}

double PremiumBusinessWallet::calculerfrais(double montant) const
{
	if (montant <= 0) {
		return 0.0;
	}
	return montant * 0.0025;
}

void PremiumBusinessWallet::payer(double montant)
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

void PremiumBusinessWallet::payer(double montant, string beneficiaire)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;

	if (montant <= 0 || total > solde) {
		cout << "Solde insuffisant ou montant invalide" << endl;
		return;
	}

	solde -= total;
	cashbackCumule += montant * 0.01;
	cout << "Paiement de " << montant << " DH au beneficiaire " << beneficiaire << endl;
}

void PremiumBusinessWallet::payerFacture(const string& reference, double montant)
{
	double frais = calculerfrais(montant);
	double total = montant + frais;

	if (montant <= 0 || total > solde) {
		cout << "Facture refusee : montant invalide ou solde insuffisant" << endl;
		return;
	}

	solde -= total;
	cashbackCumule += montant * 0.01;
	++nbTransactionsPro;
	cout << "Facture " << reference << " payee avec succes" << endl;
}

void PremiumBusinessWallet::afficher() const
{
	Wallet::afficher();
	cout << "Cashback cumule : " << cashbackCumule << " " << devise << endl;
	cout << "Nombre de transactions professionnelles : " << nbTransactionsPro << endl;
}

PremiumBusinessWallet::~PremiumBusinessWallet()
{
	cout << "Destruction du PremiumBusinessWallet" << endl;
}
