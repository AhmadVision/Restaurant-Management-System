
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

const int SIZE = 50;

// Food information arrays
string foodName[SIZE] = {
    "Burger", "Pizza", "Biryani", "Fries", "Sandwich"
};

double costPrice[SIZE] = {200, 600, 150, 80, 120};
double sellingPrice[SIZE] = {300, 800, 250, 150, 200};
int stock[SIZE] = {20, 10, 30, 25, 15};

int totalItems = 5;

// Restaurant records
double totalSales = 0;
double totalFoodCost = 0;
double totalExpenses = 0;
int totalOrders = 0;

// Function declarations
void showFoodMenu();
void adminLogin();
void adminPanel();
void customerPanel();

void addFood();
void removeFood();
void updatePrices();
void manageStock();

void viewTotalSales();
void viewGrossProfit();
void viewNetProfit();
void addBusinessExpense();

void showCustomerBill(int cart[], string customerName);


// Display food menu
void showFoodMenu()
{
    cout << "\n========== FOOD MENU ==========\n";

    if (totalItems == 0)
    {
        cout << "No food items available.\n";
        return;
    }

    cout << left << setw(8) << "No."
         << setw(18) << "Food Name"
         << setw(15) << "Price"
         << "Available Stock\n";

    cout << "-----------------------------------------------\n";

    for (int i = 0; i < totalItems; i++)
    {
        cout << left << setw(8) << i + 1
             << setw(18) << foodName[i]
             << setw(15) << sellingPrice[i]
             << stock[i] << endl;
    }

    cout << "===============================================\n";
}


// Admin login
void adminLogin()
{
    string username, password;

    cout << "\n========== ADMIN LOGIN ==========\n";

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    if (username == "admin" && password == "1234")
    {
        cout << "\nLogin Successful!\n";
        adminPanel();
    }
    else
    {
        cout << "\nInvalid Username or Password!\n";
    }
}


// Add new food item
void addFood()
{
    if (totalItems >= SIZE)
    {
        cout << "\nFood menu is full!\n";
        return;
    }

    cout << "\n========== ADD NEW FOOD ==========\n";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Food Name: ";
    getline(cin, foodName[totalItems]);

    cout << "Enter Food Cost Price: ";
    cin >> costPrice[totalItems];

    cout << "Enter Food Selling Price: ";
    cin >> sellingPrice[totalItems];

    cout << "Enter Available Stock: ";
    cin >> stock[totalItems];

    if (costPrice[totalItems] < 0 ||
        sellingPrice[totalItems] < 0 ||
        stock[totalItems] < 0)
    {
        cout << "Invalid values! Food was not added.\n";
        return;
    }

    totalItems++;

    cout << "\nFood Item Added Successfully!\n";
}


// Remove food item
void removeFood()
{
    cout << "\n========== REMOVE FOOD ==========\n";

    if (totalItems == 0)
    {
        cout << "No food items available.\n";
        return;
    }

    showFoodMenu();

    int number;

    cout << "\nEnter Food Number to Remove: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid Food Number!\n";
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

    cout << "\nFood Item Removed Successfully!\n";
}


// Update food prices
void updatePrices()
{
    cout << "\n========== UPDATE FOOD PRICES ==========\n";

    showFoodMenu();

    if (totalItems == 0)
        return;

    int number;
    double newPrice;

    cout << "\nEnter Food Number: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid Food Number!\n";
        return;
    }

    cout << "Enter New Selling Price: ";
    cin >> newPrice;

    if (newPrice < 0)
    {
        cout << "Price cannot be negative!\n";
        return;
    }

    sellingPrice[number - 1] = newPrice;

    cout << "\nFood Price Updated Successfully!\n";
}


// Manage food stock
void manageStock()
{
    cout << "\n========== MANAGE FOOD STOCK ==========\n";

    showFoodMenu();

    if (totalItems == 0)
        return;

    int number, quantity;

    cout << "\nEnter Food Number: ";
    cin >> number;

    if (number < 1 || number > totalItems)
    {
        cout << "Invalid Food Number!\n";
        return;
    }

    cout << "Enter Quantity to Add: ";
    cin >> quantity;

    if (quantity < 0)
    {
        cout << "Quantity cannot be negative!\n";
        return;
    }

    stock[number - 1] += quantity;

    cout << "\nStock Updated Successfully!\n";
    cout << "New Stock: " << stock[number - 1] << endl;
}


// View total sales
void viewTotalSales()
{
    cout << "\n========== TOTAL SALES ==========\n";

    cout << "Total Orders: " << totalOrders << endl;
    cout << "Total Sales: Rs. " << totalSales << endl;
}


// Calculate gross profit
void viewGrossProfit()
{
    double grossProfit = totalSales - totalFoodCost;

    cout << "\n========== GROSS PROFIT ==========\n";

    cout << "Total Sales: Rs. " << totalSales << endl;
    cout << "Food Cost: Rs. " << totalFoodCost << endl;

    cout << "Gross Profit: Rs. " << grossProfit << endl;
}


// Add business expenses
void addBusinessExpense()
{
    double expense;

    cout << "\n========== ADD BUSINESS EXPENSE ==========\n";

    cout << "Enter Expense Amount: Rs. ";
    cin >> expense;

    if (expense < 0)
    {
        cout << "Expense cannot be negative!\n";
        return;
    }

    totalExpenses += expense;

    cout << "\nBusiness Expense Added Successfully!\n";
}


// Calculate net profit
void viewNetProfit()
{
    double grossProfit = totalSales - totalFoodCost;
    double netProfit = grossProfit - totalExpenses;

    cout << "\n========== NET PROFIT REPORT ==========\n";

    cout << "Total Sales: Rs. " << totalSales << endl;
    cout << "Food Cost: Rs. " << totalFoodCost << endl;
    cout << "Gross Profit: Rs. " << grossProfit << endl;
    cout << "Business Expenses: Rs. " << totalExpenses << endl;

    cout << "---------------------------------------\n";
    cout << "Net Profit: Rs. " << netProfit << endl;
}


// Admin panel
void adminPanel()
{
    int choice;

    do
    {
        cout << "\n========== ADMIN PANEL ==========\n";

        cout << "1. View Food Menu\n";
        cout << "2. Add New Food Items\n";
        cout << "3. Remove Food Items\n";
        cout << "4. Update Food Prices\n";
        cout << "5. Manage Food Stock\n";
        cout << "6. View Total Sales\n";
        cout << "7. View Gross Profit\n";
        cout << "8. View Net Profit\n";
        cout << "9. Add Business Expenses\n";
        cout << "10. Admin Logout\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                showFoodMenu();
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
                viewTotalSales();
                break;

            case 7:
                viewGrossProfit();
                break;

            case 8:
                viewNetProfit();
                break;

            case 9:
                addBusinessExpense();
                break;

            case 10:
                cout << "\nAdmin Logged Out Successfully!\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 10);
}


// Display customer bill
void showCustomerBill(int cart[], string customerName)
{
    double bill = 0;

    cout << "\n========== CUSTOMER BILL ==========\n";
    cout << "Customer Name: " << customerName << endl;

    cout << "\n";
    cout << left << setw(18) << "Food Name"
         << setw(10) << "Qty"
         << setw(12) << "Price"
         << "Total\n";

    cout << "-----------------------------------------------\n";

    for (int i = 0; i < totalItems; i++)
    {
        if (cart[i] > 0)
        {
            double itemTotal = sellingPrice[i] * cart[i];

            cout << left << setw(18) << foodName[i]
                 << setw(10) << cart[i]
                 << setw(12) << sellingPrice[i]
                 << itemTotal << endl;

            bill += itemTotal;
        }
    }

    cout << "-----------------------------------------------\n";
    cout << "Total Bill: Rs. " << bill << endl;
    cout << "===============================================\n";
}


// Customer panel
void customerPanel()
{
    string customerName;

    cout << "\n========== CUSTOMER PANEL ==========\n";

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Your Name: ";
    getline(cin, customerName);

    // Customer cart array
    int cart[SIZE] = {0};

    int choice;

    do
    {
        cout << "\n========== CUSTOMER MENU ==========\n";

        cout << "1. View Available Food Menu\n";
        cout << "2. Select Food Items / Place Order\n";
        cout << "3. View My Bill\n";
        cout << "4. Confirm Order\n";
        cout << "5. Cancel Order\n";
        cout << "6. Back to Main Menu\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            // View menu
            case 1:
                showFoodMenu();
                break;

            // Select food items
            case 2:
            {
                if (totalItems == 0)
                {
                    cout << "\nNo food items available!\n";
                    break;
                }

                int foodNumber, quantity;

                do
                {
                    showFoodMenu();

                    cout << "\nEnter Food Number (0 to Finish): ";
                    cin >> foodNumber;

                    if (foodNumber == 0)
                    {
                        break;
                    }

                    if (foodNumber < 1 || foodNumber > totalItems)
                    {
                        cout << "Invalid Food Number!\n";
                        continue;
                    }

                    int index = foodNumber - 1;

                    cout << "Enter Quantity: ";
                    cin >> quantity;

                    if (quantity <= 0)
                    {
                        cout << "Quantity must be greater than zero!\n";
                        continue;
                    }

                    if (quantity + cart[index] > stock[index])
                    {
                        cout << "Sorry! Not enough stock available.\n";
                        cout << "Available Stock: "
                             << stock[index] - cart[index] << endl;
                        continue;
                    }

                    cart[index] += quantity;

                    cout << "\nFood Added to Your Order!\n";

                } while (true);

                break;
            }

            // View bill
            case 3:
            {
                showCustomerBill(cart, customerName);
                break;
            }

            // Confirm order
            case 4:
            {
                bool hasOrder = false;

                for (int i = 0; i < totalItems; i++)
                {
                    if (cart[i] > 0)
                    {
                        hasOrder = true;
                        break;
                    }
                }

                if (!hasOrder)
                {
                    cout << "\nYour Cart is Empty!\n";
                    break;
                }

                showCustomerBill(cart, customerName);

                char confirm;

                cout << "\nDo You Want to Confirm Order? (Y/N): ";
                cin >> confirm;

                if (confirm == 'Y' || confirm == 'y')
                {
                    double bill = 0;

                    for (int i = 0; i < totalItems; i++)
                    {
                        if (cart[i] > 0)
                        {
                            stock[i] -= cart[i];

                            bill += sellingPrice[i] * cart[i];

                            totalFoodCost += costPrice[i] * cart[i];

                            cart[i] = 0;
                        }
                    }

                    totalSales += bill;
                    totalOrders++;

                    cout << "\nOrder Confirmed Successfully!\n";
                    cout << "Thank You for Visiting!\n";
                }
                else
                {
                    cout << "\nOrder Not Confirmed.\n";
                    cout << "Your Items Are Still in Your Cart.\n";
                }

                break;
            }

            // Cancel order
            case 5:
            {
                for (int i = 0; i < totalItems; i++)
                {
                    cart[i] = 0;
                }

                cout << "\nYour Order Has Been Cancelled!\n";
                break;
            }

            // Back to main menu
            case 6:
                cout << "\nReturning to Main Menu...\n";
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 6);
}


// Main function
int main()
{
    int choice;

    cout << fixed << setprecision(2);

    do
    {
        cout << "\n====================================\n";
        cout << "       RESTAURANT MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Admin Login\n";
        cout << "2. Customer Panel\n";
        cout << "0. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                adminLogin();
                break;

            case 2:
                customerPanel();
                break;

            case 0:
                cout << "\nThank You for Using Our System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Please Try Again.\n";
        }

    } while (choice != 0);

    return 0;
}
