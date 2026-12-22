/*
  Process ticket orders using a loop. Each ticket costs 1000 cents.
  An order of at least 4 tickets receives 500 cents off its total.

  Read orderCount non-negative ticket counts from standard input. Print
  the total price for each order, then print the day's total in cents
  and the number of orders that received a discount.

  Before running, predict the results for three orders: 3, 4 and 5.
  Variation: change orderCount to 0. Predict the day's summary first.
  You may assume every entered ticket count is a valid non-negative integer.

  From the journal root, compile and run:
  g++ -std=c++20 -Wall -Wextra -Wpedantic exercises/loops/01-ticket-orders.cpp -o practice && ./practice
*/
#include <iostream>
using namespace std;

int main() {
  const int priceCents{1000};
  const int orderCount{3};
  // Each order gets its own discount; the day's total combines them.

  int ticketAmount = 0, totalCents = 0, daysTotal = 0, numberOfDiscount = 0;

  for (int i = 1; i <= orderCount; i++) {
    cout << "\nEnter ticket amount: ";
    cin >> ticketAmount;
    totalCents = ticketAmount * priceCents;

    if (ticketAmount >= 4) {
      totalCents = totalCents - 500;
      numberOfDiscount++;
    }
    daysTotal = daysTotal + totalCents;

    cout << "\n\tAmount of tickets: " << ticketAmount;
    cout << "\n\tTotal price: " << totalCents;
  } 
  cout << "\n\tDay's total: " << daysTotal;
  cout << "\n\tNumber of discount: " << numberOfDiscount;

  // TODO: Process the orders and print the requested results.
  (void)priceCents;
  (void)orderCount;
}