# C++ learning roadmap

Use the first few tasks to find a comfortable starting point. Since you've studied through pointers before, a quick explanation and a small variation may be enough to move past a familiar topic.

| Topic | Practice | Check your understanding |
| --- | --- | --- |
| 1. Values and expressions | Calculate a [ticket total](../exercises/values/01-ticket-total.cpp) using whole cents. | Predict the result for zero tickets and explain which values can change. |
| 2. Decisions and loops | Apply a group discount and process several orders. | Test the counts just below, at and above the discount threshold. |
| 3. Functions and scope | Separate the price calculation from printing. | Call one function twice with different arguments and trace both results. |
| 4. Strings and containers | Store named orders in a `std::vector` of simple structs. | Find an order and summarize a day with no sales. |
| 5. References, pointers and lifetime | Compare copying an order with referring to it. | Explain which changes affect the original and when a pointer can safely be used. |
| 6. Classes and resource ownership | Build a ticket desk that keeps track of available seats. | Reject an oversold order without changing the seats left. Explain who owns the data. |
| 7. Files and larger programs | Save the day's orders, load them again and split the program into source and header files. | Handle a missing file and a malformed line. Check that reloading preserves totals. |

## Projects to choose from

- **After functions** — Build a quiz that scores answers. Try an empty quiz and a perfect score.
- **After containers** — Summarize expenses by category. Check repeated categories and an empty list.
- **After files** — Build a command-line reservation tool with a small set of repeatable checks.

Choose a project that fits your interests. Use [review evidence](progress.md) to decide when to move on, and revisit earlier topics in later programs.
