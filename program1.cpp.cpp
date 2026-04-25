#include <iostream>
using namespace std;

int main() {
    const int PRODUCTS = 3;
    const int QUARTERS = 4;

    
    int sales[PRODUCTS][QUARTERS] = {
        {34, 56, 44, 72},
        {14, 34, 54, 44},
        {44, 23, 34, 60} 
    };

    
    double price[PRODUCTS] = {2.99, 4.99, 3.99};

    
    char productName[PRODUCTS] = {'A', 'B', 'C'};

    int totalUnits[PRODUCTS] = {0};
    double totalProfit[PRODUCTS] = {0.0};
    double quarterProfit[QUARTERS] = {0.0};

    
    for (int i = 0; i < PRODUCTS; i++) {
        for (int j = 0; j < QUARTERS; j++) {
            totalUnits[i] += sales[i][j];
            totalProfit[i] += sales[i][j] * price[i];
            quarterProfit[j] += sales[i][j] * price[i];
        }
    }

    
    int maxUnitsIndex = 0;
    for (int i = 1; i < PRODUCTS; i++) {
        if (totalUnits[i] > totalUnits[maxUnitsIndex]) {
            maxUnitsIndex = i;
        }
    }

    int maxProfitIndex = 0;
    for (int i = 1; i < PRODUCTS; i++) {
        if (totalProfit[i] > totalProfit[maxProfitIndex]) {
            maxProfitIndex = i;
        }
    }
    int maxQuarterIndex = 0;
    for (int j = 1; j < QUARTERS; j++) {
        if (quarterProfit[j] > quarterProfit[maxQuarterIndex]) {
            maxQuarterIndex = j;
        }
    }

    cout << "Units sold per product in 2025:\n";
    for (int i = 0; i < PRODUCTS; i++) {
        cout << "Product " << productName[i] << ": " << totalUnits[i] << endl;
    }
    cout << "Max unit sales: Product " << productName[maxUnitsIndex] << "\n\n";

    cout << "Product profit in 2025:\n";
    for (int i = 0; i < PRODUCTS; i++) {
        cout << "Product " << productName[i] << ": $" << totalProfit[i] << endl;
    }
    cout << "Max profit from product: Product " << productName[maxProfitIndex] << "\n\n";

    cout << "Profit made per quarter in 2025:\n";
    for (int j = 0; j < QUARTERS; j++) {
        cout << "Quarter " << (j + 1) << ": $" << quarterProfit[j] << endl;
    }
    cout << "Max quarter profit: Quarter " << (maxQuarterIndex + 1) << endl;

    return 0;
}
