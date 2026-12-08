#include <iostream>

double subtotal(double pprice, int pquantity) {
    return pprice * pquantity;
}

double discountAmount(double psubtotal, int ppercent) {
    return psubtotal * (static_cast<double>(ppercent) / 100);
}

double finalPrice(double psubtotal, double pdAmount) {
    return psubtotal - pdAmount;
}

int main() {

    double price;
    int quantity, discount;

    std::cout << "Price of item: ";
    std::cin >> price;

    std::cout << "Quantity: ";
    std::cin >> quantity;

    std::cout << "Discount (in %): ";
    std::cin >> discount;

    double subtotalFull = subtotal(price, quantity);
    double discounted = discountAmount(subtotalFull, discount);

    std::cout << "Subtotal: " << subtotalFull << std::endl;
    std::cout << "Amount discounted: " << discounted << std::endl;
    std::cout << "Final: " << finalPrice(subtotalFull, discounted);

    return 0;

}