/**
 *   @file: invoice.cc
 * @author: git initDylan Skinner
 *   @date: 1/31/2026
 *  @brief: Invoice program that calculates the total cost of monitors, it considers monitor type, quantity, discounts, and taxes based on residency.
 */

#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;

///Constants and function prototypes

int main(int argc, char const *argv[]) {


    int count;
    char monitorType;


    
    std::cout << "Enter a monitor type (s, v) followed by the quantity: " << std::endl;
    cin >> monitorType >> count;

     if (count < 1) //invalid
     {
     cout << "Error: Invalid quantity." << endl;
     return(0);
     }
    if (!(monitorType == 's' || monitorType == 'v')) {
        cout << "Error: Invalid monitor type." << endl;
        return(0);
    }

    std::string MonitorName;
    if (monitorType == 's') {
        MonitorName = "Samsung"; 
    } else if (monitorType == 'v') {
        MonitorName = "ViewSonic";
    }

   
    std::string answer;
    bool livesInOhio = false;

    std::cout << "Do you live in Ohio? (yes/no): ";
    std::cin >> answer;

    if (answer == "yes") {
        livesInOhio = true;
    } else if (answer == "no") {
        livesInOhio = false;
    }

    // Math stuffs

    int MonitorPrice;
    if (monitorType == 's') {
        MonitorPrice = 190;
    } else if (monitorType == 'v') {
        MonitorPrice = 170;
    }


    double Total = MonitorPrice * count;
    double FinalTotal;
    double AmountSaved = 0;
    double SubTotal;
    double Taxes = 0;

    if (count >= 3) {
        SubTotal = Total * 0.95; // 5% discount
        AmountSaved = Total * 0.05;
    }
    else {
        SubTotal = Total;
    }

    if (livesInOhio) {
        FinalTotal = SubTotal * 1.07; // 7% tax
        Taxes = SubTotal * 0.07;
    } else {
        FinalTotal = Total;
    }


    

 


    // print invoice
    
 std::cout << std::fixed << std::setprecision(2);

    std::cout << " \n Monitors Invoice:" << std::endl;
    std::cout << "-------------------------" << std::endl;
    std::cout << "Monitor brand: " << MonitorName << std::endl;
    std::cout << "Quantity: " << count << std::endl;
    std::cout << "Price: $" << MonitorPrice << std::endl;
    std::cout << "Ohio resident: " << (livesInOhio ? "Yes" : "No") << std::endl;
    std::cout << "Total price: $" << Total << std::endl;
    std::cout << "-------------------------" << std::endl;
    std::cout << "Discount: $" << AmountSaved << std::endl;
    std::cout << "Subtotal: $" << SubTotal << std::endl;
    std::cout << "Taxes: $" << Taxes << std::endl;
    std::cout << "===========================" << std::endl;
    std::cout <<"Total : $" << FinalTotal << std::endl;
    std::cout << "===========================" << std::endl;



    
    return 0;
}  /// main
