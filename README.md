# Mario More — Double Pyramid in C

**Print a double-sided pyramid of hashes to a user-specified height — the "more comfortable" version of the classic CS50 Mario problem.**

## What It Does

Prompts the user for a height (1–8), then prints a right-aligned left pyramid and a mirrored right pyramid separated by two spaces:

```
      #  #
     ##  ##
    ###  ###
   ####  ####
```

## Tech Stack

`C` · `cs50.h` · Nested loops

## The Hard Part

Getting the spacing right: each row needs `height - i` leading spaces, `i` hashes, two gap spaces, then `i` more hashes. The three nested loops (spaces, left hashes, right hashes) must be calculated per row.

## How to Run

```bash
make mario
./mario
```

---
*CS50x — Week 1: C*
