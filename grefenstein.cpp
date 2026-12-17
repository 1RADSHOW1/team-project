#include "grefenstein.h"

double discountAmount(double price, double d) {
    return price*d/100.0;
}
double priceAfterDiscount(double price, double d) {
    return price*(1.0-d/100.0);
}

double profit(double revenue, double cost) {
    return revenue - cost;
}
double marginPercent(double profit, double revenue) {
    return profit / revenue * 100;
}

double fuelNeeded(double dist, double consumption) {
    return dist*consumption/100;
}
double tripCost(double fuel, double price) {
    return fuel*price;
}
