/*
(Concept Booster: Electric Bill Multi-Tier Grid Pricing)
An energy cooperative charges electricity rates dynamically depending on consumer usage units.
Write a program to compute total charges based on the input consumption units:
• First 100 units: $1.50 per unit
• Next 200 units (101 to 300): $2.50 per unit
• Above 300 units: $4.00 per unit
An additional structural safety surcharge of 15% is appended to the total amount generated.
Find the net bill payable.
Sample — Input: 150 units ⇒ Output: Total Bill = $316.25
*/

#include<iostream>
using namespace std;

int main() {
    int units;
    double bill, surcharge, totalBill;

    cout << "Enter electricity units: ";
    cin >> units;

    if(units <= 100) {
        bill = units * 1.50;
    }
    else if(units <= 300) {
        bill = (100 * 1.50) + (units - 100) * 2.50;
    }
    else {
        bill = (100 * 1.50) + (200 * 2.50) + (units - 300) * 4.00;
    }

    surcharge = bill * 0.15;
    totalBill = bill + surcharge;

    cout << "Total Bill = $" << totalBill;

    return 0;
}
