#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

namespace DepotConfig {
    constexpr int RATE_5_LITRE = 70;
    constexpr int RATE_19_LITRE = 180;
    constexpr int DISCOUNT_THRESHOLD = 50;
    constexpr int DISCOUNT_PERCENT = 10;
    constexpr int LOW_SALES_LIMIT = 15000;
    constexpr int NORMAL_SALES_LIMIT = 30000;
}

struct OrderRecord {
    int orderNumber = 0;
    int quantity = 0;
    string packageType;
    int originalCharge = 0;
    int discount = 0;
    int finalCharge = 0;
};

int readIntInRange(const string& prompt, int minVal, int maxVal) {
    int value = 0;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= minVal && value <= maxVal) {
            return value;
        }
        cout << "Invalid input. Please enter a number between " << minVal << " and " << maxVal << ".\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

string classifySales(int totalFinal) {
    if (totalFinal < DepotConfig::LOW_SALES_LIMIT) {
        return "LOW SALES";
    }
    if (totalFinal < DepotConfig::NORMAL_SALES_LIMIT) {
        return "NORMAL SALES";
    }
    return "HIGH SALES";
}

int main() {
    string depotName;
    cout << "Depot Name (press Enter for default): ";
    getline(cin, depotName);
    if (depotName.empty()) {
        depotName = "Community Water Refill Depot";
    }

    int orderCount = readIntInRange("Enter number of orders to log (1-50): ", 1, 50);

    int totalContainers = 0;
    int totalOriginal = 0;
    int totalDiscount = 0;
    int totalFinal = 0;

    cout << "\n===== " << depotName << " - ORDER ENTRY =====\n";

    // Store or print directly; storing makes future export/filtering easy.
    OrderRecord orders[50];

    for (int i = 0; i < orderCount; ++i) {
        cout << "\nOrder #" << (i + 1) << "\n";
        int packageChoice = readIntInRange("Package type (1 = 5-Litre [Rs.70], 2 = 19-Litre [Rs.180]): ", 1, 2);
        int quantity = readIntInRange("Quantity (1-1000): ", 1, 1000);

        OrderRecord record;
        record.orderNumber = i + 1;
        record.quantity = quantity;

        int rate = 0;
        if (packageChoice == 1) {
            record.packageType = "5-Litre Container";
            rate = DepotConfig::RATE_5_LITRE;
        } else {
            record.packageType = "19-Litre Container";
            rate = DepotConfig::RATE_19_LITRE;
        }

        record.originalCharge = quantity * rate;
        if (quantity >= DepotConfig::DISCOUNT_THRESHOLD) {
            record.discount = (record.originalCharge * DepotConfig::DISCOUNT_PERCENT) / 100;
        }
        record.finalCharge = record.originalCharge - record.discount;

        orders[i] = record;

        totalContainers += record.quantity;
        totalOriginal += record.originalCharge;
        totalDiscount += record.discount;
        totalFinal += record.finalCharge;
    }

    cout << "\n===== " << depotName << " - DAILY REPORT =====\n\n";
    cout << left
         << setw(8)  << "Order"
         << setw(10) << "Qty"
         << setw(22) << "Package Type"
         << setw(16) << "Original(Rs.)"
         << setw(12) << "Discount"
         << "Final(Rs.)\n";
    cout << string(78, '-') << '\n';

    for (int i = 0; i < orderCount; ++i) {
        const OrderRecord& r = orders[i];
        cout << left
             << setw(8)  << r.orderNumber
             << setw(10) << r.quantity
             << setw(22) << r.packageType
             << setw(16) << r.originalCharge
             << setw(12) << r.discount
             << r.finalCharge << '\n';
    }

    cout << string(78, '-') << '\n';

    string salesStatus = classifySales(totalFinal);

    cout << "\n===== DAILY SUMMARY =====\n";
    cout << "Total Containers Supplied : " << totalContainers << '\n';
    cout << "Total Original Charges    : Rs. " << totalOriginal << '\n';
    cout << "Total Discount            : Rs. " << totalDiscount << '\n';
    cout << "Final Amount Collected    : Rs. " << totalFinal << '\n';
    cout << "Sales Status              : " << salesStatus << '\n';

    return 0;
}