//
//  main.cpp
//  CarSales
//
//  Created by Asyran Faiq on 26/12/2025.
//

#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

int main() {
    // Variable names matched to your Analysis Table
    char name[50], phoneNumber[15], icNumber[20], carCategory[20], carModel[30], addOnServices[30];
    int catChoice, modelChoice, carQty;
    int sedanCount = 0, suvCount = 0, luxuryCount = 0;
    char repeat;

    cout << "--- CAR SALES MANAGEMENT SYSTEM ---" << endl;

    do {
        // --- INPUT SECTION ---
        cout << "\nEnter Customer Name: ";
        cin.ignore();
        cin.getline(name, 50);
        
        cout << "Enter Phone Number: ";
        cin >> phoneNumber;
        
        cout << "Enter IC Number: ";
        cin >> icNumber;

        cout << "\n--- Select Car Category ---" << endl;
        cout << "1. Sedan (RM 90,000)\n2. SUV (RM 150,000)\n3. Luxury (RM 350,000)" << endl;
        cout << "Choice: ";
        cin >> catChoice;

        double priceCar = 0;
        if (catChoice == 1) {
            priceCar = 90000;
            strcpy(carCategory, "Sedan");
            sedanCount++;
            cout << "Select Sedan Model (1. Vios / 2. City): ";
            cin >> modelChoice;
            strcpy(carModel, (modelChoice == 1) ? "Vios" : "City");
        }
        else if (catChoice == 2) {
            priceCar = 150000;
            strcpy(carCategory, "SUV");
            suvCount++;
            cout << "Select SUV Model (1. X50 / 2. HR-V): ";
            cin >> modelChoice;
            strcpy(carModel, (modelChoice == 1) ? "X50" : "HR-V");
        }
        else {
            priceCar = 350000;
            strcpy(carCategory, "Luxury");
            luxuryCount++;
            cout << "Select Luxury Model (1. BMW 3 / 2. Merc C): ";
            cin >> modelChoice;
            strcpy(carModel, (modelChoice == 1) ? "BMW 3" : "Merc C");
        }

        cout << "Enter Quantity of Cars: ";
        cin >> carQty;

        cout << "\n--- Select Add-on Package ---" << endl;
        cout << "1. Extended Warranty (RM 2,000)\n2. Premium Tinting (RM 1,500)\n3. Coating (RM 2,500)\n4. None" << endl;
        cout << "Choice: ";
        int serviceChoice;
        cin >> serviceChoice;

        double priceService = 0;
        if (serviceChoice == 1) { priceService = 2000; strcpy(addOnServices, "Warranty"); }
        else if (serviceChoice == 2) { priceService = 1500; strcpy(addOnServices, "Tinting"); }
        else if (serviceChoice == 3) { priceService = 2500; strcpy(addOnServices, "Coating"); }
        else { priceService = 0; strcpy(addOnServices, "None"); }

        // --- PROCESS SECTION ---
        // Obj: Total fee for add-ons (Price per package * quantity of cars)
        double totalFeeAddOns = carQty * priceService;

        // Obj: Total price including cars and add-ons
        double totalPrice = (priceCar * carQty) + totalFeeAddOns;
        
        // Obj: Discount logic (10% if >= 200k, 5% if below)
        double discountPrice = (totalPrice >= 200000) ? (0.10 * totalPrice) : (0.05 * totalPrice);

        // Obj: 6% Sales Tax
        double salesTax = totalPrice * 0.06;

        // Obj: Final Calculation
        double finalPrice = (totalPrice - discountPrice) + salesTax;

        // --- OUTPUT SECTION ---
        cout << fixed << setprecision(2);
        cout << "\n========= PURCHASE SUMMARY =========" << endl;
        cout << "Customer Name: " << name << endl;
        cout << "Phone Number: " << phoneNumber << endl;
        cout << "IC Number: " << icNumber << endl;
        cout << "Car Category: " << carCategory << endl;
        cout << "Car Model: " << carModel << endl;
        cout << "Extra Services: " << addOnServices << endl;
        cout << "Total Fee Extra Services: RM " << totalFeeAddOns << endl;
        cout << "Total Price: RM " << totalPrice << endl;
        cout << "Discount Price: RM " << discountPrice << endl;
        cout << "Sales Tax (6%): RM " << salesTax << endl;
        cout << "Final Price: RM " << finalPrice << endl;
        cout << "====================================" << endl;

        cout << "\nAdd another purchase? (y/n): ";
        cin >> repeat;
    } while (repeat == 'y' || repeat == 'Y');

    // --- FINAL MANAGEMENT REPORT ---
    cout << "\n\n--- FINAL MANAGEMENT REPORT ---" << endl;
    cout << "Sedan units sold: " << sedanCount << endl;
    cout << "SUV units sold: " << suvCount << endl;
    cout << "Luxury units sold: " << luxuryCount << endl;

    // Famous/Infamous Logic
    if (sedanCount >= suvCount && sedanCount >= luxuryCount) cout << "Famous Category: Sedan" << endl;
    else if (suvCount >= sedanCount && suvCount >= luxuryCount) cout << "Famous Category: SUV" << endl;
    else cout << "Famous Category: Luxury" << endl;

    if (sedanCount <= suvCount && sedanCount <= luxuryCount) cout << "Infamous Category: Sedan" << endl;
    else if (suvCount <= sedanCount && suvCount <= luxuryCount) cout << "Infamous Category: SUV" << endl;
    else cout << "Infamous Category: Luxury" << endl;

    return 0;
}
