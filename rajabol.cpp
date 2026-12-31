#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

// Prices of every product
double price1 = 8000.00, price2 = 13000.00, price3 = 7000.00;
double price4 = 12000.00, price5 = 5000.00, price6 = 10000.00;
double price7 = 177995.00, price8 = 20400.00, price9 = 28200.00;
double price10 = 36000.00;

// Available stock of every product
int stock1 = 10, stock2 = 10, stock3 = 10, stock4 = 10, stock5 = 10;
int stock6 = 10, stock7 = 10, stock8 = 10, stock9 = 10, stock10 = 10;

// Variables to keep track of the order
double orderTotal = 0.00;
double total = 0.00;
bool hasOrder = false;

// Quantity ordered for each product
int Qty1 = 0, Qty2 = 0, Qty3 = 0;
int Qty4 = 0, Qty5 = 0, Qty6 = 0;
int Qty7 = 0, Qty8 = 0, Qty9 = 0;
int Qty10 = 0;

// Displays the main menu of the POS system
void Menu() {
    system("cls");
    cout << "=============================\n";
    cout << "     Rajabell's PC Parts\n";
    cout << "=============================\n";
    cout << "1. Product List\n";
    cout << "2. Buy Product\n";
    cout << "3. Payment\n";
    cout << "4. Exit\n";
    cout << "=============================\n";
}
// Displays the product list with prices and stock
void ProductList() {
    system("cls");
    cout << "==============================================================================\n";
    cout << "                                 Product List\n";
    cout << "==============================================================================\n";
    cout << "1. DDR5 RAM 8GB 5600 MT/s -        PHP" << price1 << "\t Stock: " << stock1 << "\n";
    cout << "2. DDR5 RAM 16GB 5600 MT/s -       PHP" << price2 << "\t Stock: " << stock2 << "\n";
    cout << "3. DDR5 RAM 8GB 5200 MT/s -        PHP" << price3 << "\t Stock: " << stock3 << "\n";
    cout << "4. DDR5 RAM 16GB 5200 MT/s -       PHP" << price4 << "\t Stock: " << stock4 << "\n";
    cout << "5. DDR4 RAM 8GB 3200 MT/s -        PHP" << price5 << "\t Stock: " << stock5 << "\n";
    cout << "6. DDR4 RAM 16GB 3200 MT/s -       PHP" << price6 << "\t Stock: " << stock6 << "\n";
    cout << "7. OPTIMUS GX PRO 8100 SSD 8TB -   PHP" << price7 << "\t Stock: " << stock7 << "\n";
    cout << "8. SAMSUNG 9100 PRO SSD NVMe 8TB - PHP" << price8 << "\t Stock: " << stock8 << "\n";
    cout << "9. KINGSTON FURY RENEGADE G5 8TB - PHP" << price9 << "\t Stock: " << stock9 << "\n";
    cout << "10. CORSAIR MP700 PRO XT -         PHP" << price10 << "\t Stock: " << stock10 << "\n";
    cout << "==============================================================================\n";
}

// Reads an integer input, such as a product number or quantity
// The function returns false when the input is not a number
bool readNumber(int &value) {
    if (!(cin >> value)) {
        cout << "Invalid input. Numbers only.\n";
        return false;
    }
    return true;
}

// Reads the payment amount entered by the customer
bool readPayment(double &value) {
    if (!(cin >> value)) {
        cout << "Invalid input. Numbers only.\n";
        return false;
    }
    return true;
}

// Allows the customer to choose a product and enter a quantity
bool BuyProduct() {
    int c;
    int quantity;
    double price = 0.00;
    int availableStock = 0;

    // Show the products before asking for a product choice
    ProductList();
    cout << "\nEnter the product number: ";

    // Stop this function if the user enters a non-number
    if (!readNumber(c)) {
        return false;
    }

    // Select the price and stock based on the product number
    if (c == 1) { price = price1; availableStock = stock1; }
    else if (c == 2) { price = price2; availableStock = stock2; }
    else if (c == 3) { price = price3; availableStock = stock3; }
    else if (c == 4) { price = price4; availableStock = stock4; }
    else if (c == 5) { price = price5; availableStock = stock5; }
    else if (c == 6) { price = price6; availableStock = stock6; }
    else if (c == 7) { price = price7; availableStock = stock7; }
    else if (c == 8) { price = price8; availableStock = stock8; }
    else if (c == 9) { price = price9; availableStock = stock9; }
    else if (c == 10) { price = price10; availableStock = stock10; }
    else {
        cout << "Invalid product choice.\n";
        return true;
    }

    cout << "Enter quantity: ";

    // Read the quantity ordered by the customer
    if (!readNumber(quantity)) {
        return false;
    }

    // The quantity must be greater than zero
    if (quantity <= 0) {
        cout << "Quantity must be greater than zero.\n";
        return true;
    }

    // The customer cannot order more than the available stock
    if (quantity > availableStock) {
        cout << "Not enough stock.\n";
        return true;
    }

    // Add the new order to the current total
    orderTotal = orderTotal + (price * quantity);
    total = (price * quantity);
    hasOrder = true;

    // Reduce the stock and add the quantity to the order record
    if (c == 1) {
        stock1 -= quantity;
        Qty1 += quantity;
    } else if (c == 2) {
        stock2 -= quantity;
        Qty2 += quantity;
    } else if (c == 3) {
        stock3 -= quantity;
        Qty3 += quantity;
    } else if (c == 4) {
        stock4 -= quantity;
        Qty4 += quantity;
    } else if (c == 5) {
        stock5 -= quantity;
        Qty5 += quantity;
    } else if (c == 6) {
        stock6 -= quantity;
        Qty6 += quantity;
    } else if (c == 7) {
        stock7 -= quantity;
        Qty7 += quantity;
    } else if (c == 8) {
        stock8 -= quantity;
        Qty8 += quantity;
    } else if (c == 9) {
        stock9 -= quantity;
        Qty9 += quantity;
    } else if (c == 10) {
        stock10 -= quantity;
        Qty10 += quantity;
    }
    cout << "Product Total: PHP" << total << "\n";
    cout << "Order added to cart.\n";
    cout << "Order Total: PHP" << orderTotal << "\n";
    return true;
}

// Displays all products included in the current order and accepts payment
bool Payment() {
    double payment;

    system("cls");

    // Do not continue when there is no order to pay for
    if (!hasOrder) {
        cout << "There is no order yet.\n";
        return true;
    }

    cout << "========== ORDER TO PAY ==========\n";

    // Display only the products whose quantity is greater than zero
    if (Qty1 > 0) cout << "DDR5 RAM 8GB 5600 MT/s - Quantity: " << Qty1 << " - PHP" << price1 * Qty1 << "\n";
    if (Qty2 > 0) cout << "DDR5 RAM 16GB 5600 MT/s - Quantity: " << Qty2 << " - PHP" << price2 * Qty2 << "\n";
    if (Qty3 > 0) cout << "DDR5 RAM 8GB 5200 MT/s - Quantity: " << Qty3 << " - PHP" << price3 * Qty3 << "\n";
    if (Qty4 > 0) cout << "DDR5 RAM 16GB 5200 MT/s - Quantity: " << Qty4 << " - PHP" << price4 * Qty4 << "\n";
    if (Qty5 > 0) cout << "DDR4 RAM 8GB 3200 MT/s - Quantity: " << Qty5 << " - PHP" << price5 * Qty5 << "\n";
    if (Qty6 > 0) cout << "DDR4 RAM 16GB 3200 MT/s - Quantity: " << Qty6 << " - PHP" << price6 * Qty6 << "\n";
    if (Qty7 > 0) cout << "OPTIMUS GX PRO 8100 SSD 8TB - Quantity: " << Qty7 << " - PHP" << price7 * Qty7 << "\n";
    if (Qty8 > 0) cout << "SAMSUNG 9100 PRO SSD NVMe 8TB - Quantity: " << Qty8 << " - PHP" << price8 * Qty8 << "\n";
    if (Qty9 > 0) cout << "KINGSTON FURY RENEGADE G5 8TB - Quantity: " << Qty9 << " - PHP" << price9 * Qty9 << "\n";
    if (Qty10 > 0) cout << "CORSAIR MP700 PRO XT - Quantity: " << Qty10 << " - PHP" << price10 * Qty10 << "\n";

    cout << "Order total: PHP" << orderTotal << "\n";
    cout << "Enter payment: PHP";

    // Read the payment amount
    if (!readPayment(payment)) {
        return false;
    }

    // The payment must be equal to or greater than the order total
    if (payment < orderTotal) {
        cout << "Payment is not enough.\n";
        return true;
    }

    // Clear the order after successful payment
    system("cls");

cout << "============================================================" << endl;
cout << "                 RAJABELL'S PC PARTS" << endl;
cout << "============================================================" << endl;

cout << left << setw(32) << "Product Name"
     << right << setw(4) << "Qty"
     << setw(11) << "Price"
     << setw(13) << "Total" << endl;

cout << "------------------------------------------------------------" << endl;

cout << fixed << setprecision(2);

if (Qty1 > 0) cout << left << setw(32) << "DDR5 RAM 8GB 5600 MT/s" << right << setw(4) << Qty1 << setw(11) << price1 << setw(13) << price1 * Qty1 << endl;
if (Qty2 > 0) cout << left << setw(32) << "DDR5 RAM 16GB 5600 MT/s" << right << setw(4) << Qty2 << setw(11) << price2 << setw(13) << price2 * Qty2 << endl;
if (Qty3 > 0) cout << left << setw(32) << "DDR5 RAM 8GB 5200 MT/s" << right << setw(4) << Qty3 << setw(11) << price3 << setw(13) << price3 * Qty3 << endl;
if (Qty4 > 0) cout << left << setw(32) << "DDR5 RAM 16GB 5200 MT/s" << right << setw(4) << Qty4 << setw(11) << price4 << setw(13) << price4 * Qty4 << endl;
if (Qty5 > 0) cout << left << setw(32) << "DDR4 RAM 8GB 3200 MT/s" << right << setw(4) << Qty5 << setw(11) << price5 << setw(13) << price5 * Qty5 << endl;
if (Qty6 > 0) cout << left << setw(32) << "DDR4 RAM 16GB 3200 MT/s" << right << setw(4) << Qty6 << setw(11) << price6 << setw(13) << price6 * Qty6 << endl;
if (Qty7 > 0) cout << left << setw(32) << "OPTIMUS GX PRO 8100 SSD 8TB" << right << setw(4) << Qty7 << setw(11) << price7 << setw(13) << price7 * Qty7 << endl;
if (Qty8 > 0) cout << left << setw(32) << "SAMSUNG 9100 PRO SSD NVMe 8TB" << right << setw(4) << Qty8 << setw(11) << price8 << setw(13) << price8 * Qty8 << endl;
if (Qty9 > 0) cout << left << setw(32) << "KINGSTON FURY RENEGADE G5 8TB" << right << setw(4) << Qty9 << setw(11) << price9 << setw(13) << price9 * Qty9 << endl;
if (Qty10 > 0) cout << left << setw(32) << "CORSAIR MP700 PRO XT" << right << setw(4) << Qty10 << setw(11) << price10 << setw(13) << price10 * Qty10 << endl;

cout << "------------------------------------------------------------" << endl;
cout << left << setw(47) << "Order Total:" << right << setw(13) << orderTotal << endl;
cout << left << setw(47) << "Payment:" << right << setw(13) << payment << endl;
cout << left << setw(47) << "Change:" << right << setw(13) << payment - orderTotal << endl;
cout << "============================================================" << endl;
cout << "            Payment successful. Thank you!" << endl;
cout << "============================================================" << endl;

    hasOrder = false;
    orderTotal = 0.00;
    total = 0.00;
    Qty1 = 0;
    Qty2 = 0;
    Qty3 = 0;
    Qty4 = 0;
    Qty5 = 0;
    Qty6 = 0;
    Qty7 = 0;
    Qty8 = 0;
    Qty9 = 0;
    Qty10 = 0;
    return true;
}
int main() {
    char choice;

    // The do-while loop keeps the menu running until the user chooses 4
    do {
        Menu();
        cout << "Enter your choice: ";
        cin >> choice;

        // Menu option 1: show all products
        if (choice == '1') {
            system("cls");
            ProductList();
            system("pause > nul");
        }
        // Menu option 2: buy a product
        else if (choice == '2') {
            system("cls");
            if (!BuyProduct()) return 0;
            system("pause > nul");
        }

        // Menu option 3: make a payment
        else if (choice == '3') {
            system("cls");
            if (!Payment()) return 0;
            system("pause > nul");
        } 

        // Menu option 4: exit the program
        else if (choice == '4') {
            cout << "Exiting the program.\n";
        } 
        // Any other input is invalid menu choice
        else {
            cout << "Invalid choice. Please try again.\n";
            cout << "Press any key to return to the main menu...\n";
            system("pause > nul");
        }
    } while (choice != '4');

    return 0;
}