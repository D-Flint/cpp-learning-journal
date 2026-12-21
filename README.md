# C++-learning-journal

Practice C++ in small, runnable programs. Make a prediction, write a few lines, then check what happened.

## Start here

Open [Ticket total](exercises/values/01-ticket-total.cpp). A ticket costs 875 cents. What should three tickets cost? Write down your prediction before you run anything.

From the journal directory, compile and run the file with `g++` in C++20 mode.

```sh
g++ -std=c++20 -Wall -Wextra -Wpedantic exercises/values/01-ticket-total.cpp -o practice && ./practice
```

The starter prints the ticket count and price. Add the total at the TODO and run the same command again. Then try one ticket and zero tickets. What changes each time?

The command builds a local program called `practice` and runs it only if compilation succeeds. Rebuild after each edit. For a quick check without creating a program, use

```sh
g++ -std=c++20 -Wall -Wextra -Wpedantic -fsyntax-only exercises/values/01-ticket-total.cpp
```

## Learning notes

- [Teaching approach](learning/teaching.md) explains how lessons and hints work.
- [Syntax cheat sheet](learning/cheatsheet.md) gives small examples you can look up while coding.
- [Roadmap](learning/roadmap.md) connects each topic to a small project.
- [Progress record](learning/progress.md) shows where to pick up next.
- [Repository guidelines](AGENTS.md) cover practice files and reviews. See the [file map](FILE_TREE.md) for the full layout.
