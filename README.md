# C++ Practice

Small, independent C++ exercises grouped by topic. Most examples have their own
`main` function, so build and run each project separately.

## Repository layout

```text
Synopsys/
├── algorithms/
│   ├── bit_manipulation/
│   │   ├── findTwoUnique/
│   │   ├── repeated_numbers/
│   │   ├── two_unique_numbers.cpp
│   │   └── xor_scratch.cpp
│   ├── heapSort/
│   ├── maximum_subarray/
│   └── merge/
├── cpp_features/
│   ├── class_struct/
│   ├── exceptions/
│   ├── inline/
│   ├── inline_variables/
│   ├── strings/
│   └── vtable/
├── data_structures/
│   ├── bst/
│   ├── list/
│   ├── unionString/
│   └── vector/
├── problems/
│   ├── HackerRank/
│   │   ├── Arrays/
│   │   ├── LinkedLists/
│   │   └── WarmUpChallenges/
│   └── firstNonRepeatingCharacter/
├── scripts/
└── smart_pointers/
    └── shared_ptr/
```

- `algorithms/` contains sorting, maximum-subarray, and bit-manipulation exercises.
- `cpp_features/` contains language examples and experiments.
- `data_structures/` contains containers and their demos or tests.
- `problems/` contains coding-challenge solutions.
- `scripts/` contains shell practice scripts.
- `smart_pointers/` contains the custom shared pointer and its tests.

## Build and run

The list, vector, BST, union string, and shared pointer projects have their own
Makefiles. Use a C++17 compiler and run these commands from the repository root:

```sh
make -C data_structures/list
./data_structures/list/list

make -C data_structures/vector
./data_structures/vector/vec

make -C data_structures/bst
./data_structures/bst/bst

make -C data_structures/unionString
./data_structures/unionString/unionString

make -C smart_pointers/shared_ptr
./smart_pointers/shared_ptr/shared_ptr_tests
```

Run the available test targets with:

```sh
make -C data_structures/vector test
make -C data_structures/bst test
make -C smart_pointers/shared_ptr test
```

These Makefiles also provide `clean`, `fclean`, and `re` targets. For example,
`make -C smart_pointers/shared_ptr fclean` removes its generated objects and
executable.

Compile the merge sort demo directly:

```sh
c++ -std=c++17 -Wall -Wextra -Werror \
    algorithms/merge/main.cpp algorithms/merge/merge.cpp -o /tmp/merge
/tmp/merge
```

The remaining examples are standalone practice files. Compile each example's
source files separately; HackerRank solutions may expect the platform's input
format or provided data structures.
