/*
  Each ticket costs 1000 cents. Calculate the starting total below.
  Add an if statement that subtracts 500 cents when there are at least
  4 tickets. Predict the printed total before running the program.

  Variation: change ticketCount to 3. Predict the total before running.
  Also consider what happens when ticketCount is 0.

  From the journal root, compile and run:
  g++ -std=c++20 -Wall -Wextra -Wpedantic exercises/decisions/01-ticket-discount.cpp -o practice && ./practice
*/
#include <iostream>

int main() {
  const int priceCents{1000};
  const int ticketCount{4};
  // The total must be changeable so a discount can be applied.
  int totalCents{priceCents * ticketCount};

  // TODO: Apply the discount when the ticket count is at least 4.
  if (ticketCount >= 4) {
    totalCents = totalCents - 500;
  }
  std::cout << "Total (cents): " << totalCents << '\n';
}
