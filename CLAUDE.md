# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project

Assembler is a limit order book written in C++20, built to learn how trading systems work. Both latency and correctness matter.

## Commands

```
cmake -S . -B build              # configure (first run downloads GoogleTest)
cmake --build build              # build the library, executable and tests
ctest --test-dir build           # run all tests (build first)
ctest --test-dir build -R PriceLevelStructTest.RemoveOrderHeadSucceeds   # single test (regex)
./build/test/order_book_tests --gtest_filter='PriceLevelStructTest.*'    # one suite, directly
```

No linter or formatter is configured.

## Tickets

Tickets are managed with Backlog.md in `backlog/`. Use the `backlog` CLI (`backlog task list --plain`, `backlog task <id> --plain`, `backlog task edit <id> -s "In Progress"`) rather than editing the files by hand.

Flow: `Backlog` -> `Ready` -> `In Progress` -> `Review` -> `Done`.

- Work only on the ticket you were assigned, only once it is `Ready` and its dependencies are `Done`.
- One ticket per branch and PR.
- Stop at `Review`. Only the user moves a ticket to `Done`.
- Labels say who does the work: `mine` (the user writes it), `agent`, or `pair` (the user decides, an agent helps).
- Tickets labelled `test` carry their own rules in the description.

## Architecture

- `assembler_lib` holds everything except `main()`. `Assembler` (`src/main.cpp`) and `order_book_tests` both link against it.
- New `.cpp` files must be listed in `target_sources` in the root `CMakeLists.txt`, and new test files in `test/CMakeLists.txt`.
- The book is being built bottom-up: `Order` -> `PriceLevel` -> order book. The first two are header-only structs in `include/assembler/`. The order book itself is still a placeholder (`order_book.hpp` / `order_book.cpp`), and `main.cpp` is a stub.

### Data model

- Prices and quantities are fixed-point unsigned integers, not floating point: decimal price x `PRICE_SCALAR` (10) and decimal quantity x `QUANTITY_SCALAR` (1000).
- `Order` carries its own `previous_order` / `next_order` pointers (an intrusive doubly linked list). A `PriceLevel` is a FIFO queue of these, from `head_order` (oldest, filled first) to `tail_order` (newest).
- `PriceLevel` objects are also linked to each other through `next_level` / `previous_level`, ordered from best price outward: descending for Buy, ascending for Sell. Nothing maintains these links yet.
- `PriceLevel` does not own or allocate orders; it only links pointers supplied by the caller.
- `PriceLevel::quantity` is the cached sum of its orders' quantities. Changing the quantity of a resting order (e.g. a partial fill) requires updating the level total too.
- `add_order` and `remove_order` reject null or wrong-side orders. `remove_order` does not check membership: passing an order that is not in that level is a precondition violation that corrupts the total.

## Data

`data/` is gitignored, so it may be absent. The local CSV holds timestamped order book snapshots (price/quantity pairs for multiple levels per side), with prices to 1 decimal place and quantities to 3, which matches the scalars above.
