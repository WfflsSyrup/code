#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// calculate income
double CalcIncome(double SellPrice, int QtyProduct) {
    return SellPrice * QtyProduct;
}

// calculate profit
double CalcProfit(double Income, double CostPrice, int QtyProductSold) {
    return Income - (CostPrice * QtyProductSold);
}

int main() {
	
    // Declare variables
    int QtyProducts;
    float SellPrice;
    float CostPrice; 
    int QtyProductSold, QtyProductStock; 
    string Currency = "PHP";
    string ProductName;

    // Totals across all products
    double TotalIncome = 0;
    double TotalProfit = 0;
    double TotalUnsoldLoss = 0;

    cout << "Income / Profit Program\n";

    // loop for number of products
    do {
        cout << "Enter number of products: ";
        cin >> QtyProducts;

        if (QtyProducts <= 0) {
            cout << "Invalid input\n";
        }
    } while (QtyProducts <= 0);

    cin.ignore();

    // Loop for each product
    for (int i = 1; i <= QtyProducts; i++) {
        cout << "\nProduct " << i << endl;

        // Input the product details
        
        cout << "Product Name: ";
        getline(cin, ProductName);

        cout << "Selling Price (" << Currency << "): ";
        cin >> SellPrice;

        cout << "Cost Price (" << Currency << "): ";
        cin >> CostPrice;

        cout << "Quantity Purchased: ";
        cin >> QtyProductStock;

        cout << "Quantity Sold: ";
        cin >> QtyProductSold;

        // check if sold quantity cannot exceed purchased stock
        
        if (QtyProductSold > QtyProductStock) {
            cout << "Qty product sold exceeds quantity of the product.\n";
            QtyProductSold = QtyProductStock; // adjust to max stock
        }

        // Calculate income and profit
        
        double income = CalcIncome(SellPrice, QtyProductSold);
        double profit = CalcProfit(income, CostPrice, QtyProductSold);

        // Calculate unsold products loss (cost of unsold items)
        
        int QtyProductUnSold = QtyProductStock - QtyProductSold;
        double UnsoldLoss = CostPrice * QtyProductUnSold;

        // Display results for current product
        
        cout << "\nProduct: " << ProductName << endl;
        cout << "Income: " << Currency << income << endl;

        bool isProfit = (profit >= 0); // check if profit or loss
        if (isProfit) {
            cout << "Profit: " << Currency << profit << endl;
        } else {
            cout << "Loss: " << Currency << abs(profit) << endl;
        }

        cout << "Unsold Products Loss: " << Currency << UnsoldLoss << endl;

        // Accumulate totals
        TotalIncome += income;
        TotalProfit += profit;
        TotalUnsoldLoss += UnsoldLoss;

        cin.ignore();
    }

    // Final results
    
    cout << "\nRESULTS\n";
    cout << "Total Income: " << Currency << TotalIncome << endl;

    bool overallProfit = (TotalProfit >= 0);
    if (overallProfit) {
        cout << "Total Profit (Sold Items): " << Currency << TotalProfit << endl;
    } else {
        cout << "Total Loss (Sold Items): " << Currency << abs(TotalProfit) << endl;
    }

    cout << "Total Loss (Unsold Products): " << Currency << TotalUnsoldLoss << endl;
    cout << "Total Result: " << Currency << (TotalProfit - TotalUnsoldLoss) << endl;

    // Final overall
    
    bool finalResult = ((TotalProfit - TotalUnsoldLoss) >= 0);
    if (finalResult) {
        cout << "Overall Result: PROFIT\n";
    } else {
        cout << "Overall Result: LOSS\n";
    }

    return 0; // end of program
}