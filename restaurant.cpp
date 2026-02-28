#include <bits/stdc++.h>
using namespace std;
class Order
{
private:
    int orderID;
    string customerName;
    double totalAmount;
    string orderType;
    double discount;

public:
    // Default constructor
    Order()
    {
        orderID = 0;
        customerName = "Guest";
        totalAmount = 0.0;
        orderType = "Dine-in";
        discount = 0.0;
    }

    // Constructor with orderId and customerName
    Order(int odId, string cName)
    {
        orderID = odId;
        customerName = cName;
        totalAmount = 0.0;
        orderType = "Dine-in";
        discount = 0.0;
    }

    // Constructor with orderId, customerName and orderType
    Order(int odId, string cName, string odType)
    {
        orderID = odId;
        customerName = cName;
        totalAmount = 0.0;
        orderType = odType;
        discount = 0;
    }

    // Constructor with orderId, customerName, totalAmount orderType and discount (all)
    Order(int odId, string cName, double tAmount, string odType, double dCount)
    {
        orderID = odId;
        customerName = cName;
        totalAmount = tAmount;
        orderType = odType;
        discount = dCount;
    }

    // function overloding
    void addItem(double price)
    {
        totalAmount += price;
    }
    void addItem(string itemName, double price)
    {
        printf("Added %s:$%.2f\n", itemName.c_str(), price);
        totalAmount += price;
    }
    void addItem(int quantity, string itemName, double unitPrice)
    {
        double total = quantity * unitPrice;
        totalAmount += total;
        printf("Added %d x %s = $%.2f\n", quantity, itemName.c_str(), total);
    }

    // calculate final amount
    // Only discount
    double calculateFinalAmount()
    {
        return totalAmount * (1 - discount / 100);
    }

    // Discount + tax
    double calculateFinalAmount(double taxRate)
    {
        double discounted = calculateFinalAmount();
        double tax = discounted * taxRate / 100;
        return discounted + tax;
    }

    // Discount + tax + delivery fee
    double calculateFinalAmount(double taxRate, double deliveryFee)
    {
        double amount = calculateFinalAmount(taxRate);

        return amount + deliveryFee;
    }
    // Display function
    void display()
    {
        printf("Order #%d for %s\n", orderID, customerName.c_str());
        printf("Total: $%.2f | Type: %s | Discount: %.2f\n", totalAmount, orderType.c_str(), discount);
    }
};

// man function
int main()
{
    printf("\n--- Order 1 --\n");
    Order o1;
    o1.display();
    printf("\n--- Order 2 ---\n");
    Order o2(101, "Alice", "Dine-in");
    o2.addItem("Burger", 12.50);
    o2.addItem(2, "Fries", 4.00);
    o2.addItem(5.00);
    o2.display();
    printf("Final with 8%% tax: $%.2f\n", o2.calculateFinalAmount(8));

    printf("\n--- Order 3 ---\n");
    Order o3(202, "Bob", 45.00, "Delivery", 5);
    o3.display();

    printf("Final with 10%% tax and $5 delivery: $%.2f\n", o3.calculateFinalAmount(10, 5));
    return 0;
}