#include <iostream>
#include <conio.h>
using namespace std;

int main(){
    double milkProduced, cartonsRequired;
    const double cartonMilkCapacityInlitres = 3.78;
    const double CostOfOneLitre= 0.38;
    const double cartonProfit = 0.27;

    cout << " The total amount of milk produced by dairy: ";
    cin >> milkProduced;

    cartonsRequired = milkProduced / cartonMilkCapacityInlitres;
    cout<<" The number of milk cartons required to hold the milk: "<<cartonsRequired<<endl;
    cout<<" The cost of producing milk: "<<(milkProduced*CostOfOneLitre)<<endl;
    cout<<" The profit for producing milk: "<<(cartonsRequired*cartonProfit)<<endl;

    getch ();
    return 0;
}
