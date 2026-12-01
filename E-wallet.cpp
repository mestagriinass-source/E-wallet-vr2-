
#include <iostream>
#include "StandardWallet.h"
#include "PremiumWallet.h"
#include "BusinessWallet.h"
#include "PremiumBusinessWallet.h"

using namespace std;

int main()
{
    BusinessWallet* business = new BusinessWallet("Entreprise", 1000, "MAD");
    PremiumBusinessWallet* premiumBusiness =
        new PremiumBusinessWallet("Societe Premium", 2000, "MAD");

    {
        StandardWallet standard("Alice", 1000, "MAD");
        PremiumWallet premium("Bob", 1000, "MAD");

        Wallet* wallets[4] = { &standard, &premium, business, premiumBusiness };

        cout << "--- Depots et retraits ---" << endl;
        standard.deposer(200);
        standard.retirer(100);
        premium.deposer(300);
        premium.retirer(50);

        cout << "--- Paiements ---" << endl;
        standard.payer(100);
        standard.payer(50, "Fournisseur A");
        premium.payer(100);
        premium.payer(80, "Fournisseur B");

        cout << "--- Transferts--- " << endl;
        standard.transferer(100, &premium);
        premium.transferer(50, business);

        cout << "--- Paiements de factures ---" << endl;
        business->payerFacture("ELECTRICITE-001", 150);
        premiumBusiness->payerFacture("INTERNET-002", 200);

        cout << "--- Paiements Premium Business ---" << endl;
        premiumBusiness->payer(250, "Fournisseur C");
        premiumBusiness->utiliserCashback();

        cout << "--- Affichage polymorphe ---" << endl;
        for (int i = 0; i < 4; ++i) {
            wallets[i]->afficherType();
            wallets[i]->afficher();
            cout << endl;
        }

        Wallet::afficherNbWallets();
    }

    delete premiumBusiness;
    delete business;

    return 0;
}