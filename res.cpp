
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

const int SIZE = 50;

// Food arrays
string foodName[SIZE] = {
    "Burger", "Pizza", "Biryani", "Fries"
};

double costPrice[SIZE] = {200, 600, 150, 80};
double sellingPrice[SIZE] = {300, 800, 250, 150};

int stock[SIZE] = {20, 10, 30, 25};

int totalItems = 4;

// Business records
double totalSales = 0;
double totalFoodCost = 0;
double totalExpenses = 0;
int totalOrders = 0;


// Function declarations
void showMenu();
void addFood();
void removeFood();
void updatePrices();
void manageStock();
void addExpense();
void profitReport();
void adminPanel();
void customerPanel();


// 1. View Food Menu
void showMenu()
{
    cout << "\n========== FOOD MENU ==========\n";

    cout << left << setw(5) << "No."
         << setw(15) << "Food"
         << setw(15) << "Price"
         << "Stock\n";

    cout << "----------------------------------------\n";

    for (int i = 0; i < totalItems; i++)
    {
        cout << left << setw(5) << i + 1
             << setw(15) << foodName[i]
             << setw(15) << sellingPrice[i]
             << stock[i] << endl;
    }
}


// 2. Add New Food
void addFood()
{
    if (totalItems >= SIZE)
    {
        cout << "Food menu is full!\n";
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string name;
    double cost, price;
    int quantity;

    cout << "Enter food name: ";
    getline(cin, name);

    cout << "Enter cost price: ";
    cin >> cost;

    cout << "Enter selling price: ";
    cin >> price;

    cout << "Enter stock quantity: ";
    cin >> quantity;

    if (name.empty() || cost < 0 || price < 0 || quantity < 0)
    {
        cout << "Invalid information!\n";
        return;
    }

    foodName[totalItems] = name;
    costPrice[totalItems] = cost;
    sellingPrice[totalItems] = price;
    stock[totalItems] = quantity;

    totalItems++;

    cout << "Food added successfully!\n";
}


// 3. Remove Food
void removeFood()
{
    showMenu();

    int number;

    cout << "\nEnter food number to remove: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid food number!\n";
        return;
    }

    for (int i = number - 1; i < totalItems - 1; i++)
    {
        foodName[i] = foodName[i + 1];
        costPrice[i] = costPrice[i + 1];
        sellingPrice[i] = sellingPrice[i + 1];
        stock[i] = stock[i + 1];
    }

    totalItems--;

    cout << "Food removed successfully!\n";
}


// 4. Update Food Prices
void updatePrices()
{
    showMenu();

    int number;

    cout << "\nEnter food number: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid food number!\n";
        return;
    }

    double newCost, newPrice;

    cout << "Enter new cost price: ";
    cin >> newCost;

    cout << "Enter new selling price: ";
    cin >> newPrice;

    if (newCost < 0 || newPrice < 0)
    {
        cout << "Invalid prices!\n";
        return;
    }

    costPrice[number - 1] = newCost;
    sellingPrice[number - 1] = newPrice;

    cout << "Prices updated successfully!\n";
}


// 5. Manage Food Stock
void manageStock()
{
    showMenu();

    int number, quantity, choice;

    cout << "\nEnter food number: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid food number!\n";
        return;
    }

    cout << "\n1. Add Stock\n";
    cout << "2. Reduce Stock\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter quantity: ";
    cin >> quantity;

    if (quantity <= 0)
    {
        cout << "Invalid quantity!\n";
        return;
    }

    if (choice == 1)
    {
        stock[number - 1] += quantity;
        cout << "Stock added successfully!\n";
    }
    else if (choice == 2)
    {
        if (quantity <= stock[number - 1])
        {
            stock[number - 1] -= quantity;
            cout << "Stock reduced successfully!\n";
        }
        else
        {
            cout << "Not enough stock!\n";
        }
    }
    else
    {
        cout << "Invalid choice!\n";
    }
}


// 6. Add Business Expenses
void addExpense()
{
    double amount;
    string description;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\nEnter expense description: ";
    getline(cin, description);

    cout << "Enter expense amount: Rs. ";
    cin >> amount;

    if (amount <= 0)
    {
        cout << "Invalid expense amount!\n";
        return;
    }

    totalExpenses += amount;

    cout << "Business expense added successfully!\n";
}


// 7. Sales and Profit Report
void profitReport()
{
    double grossProfit = totalSales - totalFoodCost;
    double netProfit = grossProfit - totalExpenses;

    cout << "\n========== BUSINESS REPORT ==========\n";

    cout << "Total Orders       : " << totalOrders << endl;
    cout << "Total Sales        : Rs. " << totalSales << endl;
    cout << "Total Food Cost    : Rs. " << totalFoodCost << endl;
    cout << "Gross Profit       : Rs. " << grossProfit << endl;
    cout << "Business Expenses  : Rs. " << totalExpenses << endl;
    cout << "Net Profit         : Rs. " << netProfit << endl;

    cout << "=====================================\n";
}


// 8. Admin Panel
void adminPanel()
{
    string username, password;

    cout << "\n========== ADMIN LOGIN ==========\n";

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    if (username != "admin" || password != "1234")
    {
        cout << "Invalid username or password!\n";
        return;
    }

    cout << "\nAdmin login successful!\n";

    int choice;

    do
    {
        cout << "\n========== ADMIN PANEL ==========\n";

        cout << "1. View Food Menu\n";
        cout << "2. Add New Food\n";
        cout << "3. Remove Food\n";
        cout << "4. Update Food Prices\n";
        cout << "5. Manage Food Stock\n";
        cout << "6. View Total Sales and Gross Profit\n";
        cout << "7. Add Business Expenses\n";
        cout << "8. View Net Profit Report\n";
        cout << "9. Admin Logout\n";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                showMenu();
                break;

            case 2:
                addFood();
                break;

            case 3:
                removeFood();
                break;

            case 4:
                updatePrices();
                break;

            case 5:
                manageStock();
                break;

            case 6:
                cout << "\nTotal Sales: Rs. " << totalSales << endl;
                cout << "Gross Profit: Rs. "
                     << totalSales - totalFoodCost << endl;
                break;

            case 7:
                addExpense();
                break;

            case 8:
                profitReport();
                break;

            case 9:
                cout << "Admin logged out successfully!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 9);
}


// 9. Customer Panel
void customerPanel()
{
    if (totalItems == 0)
    {
        cout << "Food menu is empty!\n";
        return;
    }

    string customerName;

    int quantity[SIZE] = {0};

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\nEnter customer name: ";
    getline(cin, customerName);

    // Select food items
    int number, qty;

    while (true)
    {
        showMenu();

        cout << "\nEnter food number (0 to finish): ";
        cin >> number;

        if (number == 0)
        {
            break;
        }

        if (number < 1 || number > totalItems)
        {
            cout << "Invalid food number!\n";
            continue;
        }

        cout << "Enter quantity: ";
        cin >> qty;

        if (qty <= 0)
        {
            cout << "Invalid quantity!\n";
        }
        else if (qty + quantity[number - 1] > stock[number - 1])
        {
            cout << "Not enough stock available!\n";
        }
        else
        {
            quantity[number - 1] += qty;
            cout << "Food added to order!\n";
        }
    }

    // Calculate bill
    double subtotal = 0;
    double orderCost = 0;

    for (int i = 0; i < totalItems; i++)
    {
        subtotal += quantity[i] * sellingPrice[i];
        orderCost += quantity[i] * costPrice[i];
    }

    if (subtotal == 0)
    {
        cout << "No food selected!\n";
        return;
    }

    // Display customer bill
    cout << "\n========== CUSTOMER BILL ==========\n";

    cout << "Customer Name: " << customerName << endl;

    for (int i = 0; i < totalItems; i++)
    {
        if (quantity[i] > 0)
        {
            cout << foodName[i]
                 << " x " << quantity[i]
                 << " = Rs. "
                 << quantity[i] * sellingPrice[i]
                 << endl;
        }
    }

    cout << "-----------------------------------\n";
    cout << "Total Bill: Rs. " << subtotal << endl;

    // Confirm order
    char confirm;

    cout << "\nConfirm order? (Y/N): ";
    cin >> confirm;

    if (confirm != 'Y' && confirm != 'y')
    {
        cout << "Order cancelled!\n";
        return;
    }

    // Update stock
    for (int i = 0; i < totalItems; i++)
    {
        stock[i] -= quantity[i];
    }

    // Update sales records
    totalSales += subtotal;
    totalFoodCost += orderCost;
    totalOrders++;

    cout << "\nOrder placed successfully!\n";
    cout << "Thank you for visiting our restaurant!\n";
}


// Main Function

int main()
{
    cout << fixed << setprecision(2);

    int choice;

    do
    {
        cout << "\n====================================\n";
        cout << "      RESTAURANT MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Admin Login\n";
        cout << "2. Customer Panel\n";

        cout << "\nEnter your choice (0 to Exit): ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                adminPanel();
                break;

            case 2:
                customerPanel();
                break;

            case 0:
                cout << "\nThank you for using our system!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
