// Dev_Points.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include "Point.h"
#include <iostream>
using namespace std;
int main()
{
    std::cout << "Programme du point\n";
    float ab1, ab2, ord1, ord2;
   
    
    std::cout << "Saisir le point 1 \nabcisse :  ";
    cin >> ab1 ;
    cout << "ordonne:";
    cin >> ord1;
    Point P1(ab1,ord1);
    cout << "Saisir le point 2 abcisse :\n";
    cin >> ab2;
    cout << "ordonne:";
    cin >> ord2;
    Point P2(ab2,ord2);
    P1.afficher();
    cout << "La distance entre les deux points est :" << P1.distance(P2) << "m" << endl;

    
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
