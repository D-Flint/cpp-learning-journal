/*
  Predict the total in cents before running the program.
  After your first attempt, try ticket counts of 1 and 0.
  How should the total change if you double the price?

  From the journal root, run
  g++ -std=c++20 -Wall -Wextra -Wpedantic exercises/values/01-ticket-total.cpp -o practice && ./practice
*/
#include <iostream>
int main() {
  // Whole cents keep the price exact without rounding decimal amounts.
  const int priceCents{875};
  const int ticketCount{3};

  std::cout << "Tickets: " << ticketCount << '\n';
  std::cout << "Price per ticket (cents): " << priceCents << '\n';

  // TODO Use both values to calculate totalCents and print it on a new line.

  int totalCents = priceCents * ticketCount;
  std::cout << totalCents << '\n';
}
