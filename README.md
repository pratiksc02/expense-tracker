# Expense Tracker

A lightweight expense tracking application built with a **C** backend (`struct Expense`), a **Python** HTTP bridge, and a clean **HTML/CSS** web interface. Expenses are saved locally in `expenses.txt` and can be totaled by year and month.

## Features

- **Add Expense:** Record an entry with year, month (`1–12`), category, and amount.
- **View All Expenses:** Display every saved expense in a clean table with an item counter.
- **Monthly Total:** Filter and calculate the total spending for any specific year and month.
- **Local Persistence:** Data is stored in a plain text file (`expenses.txt`) via the C program.

## Project Structure

```text
expense-tracker/
├── expense.c        # C backend logic using struct Expense
├── server.py        # Lightweight Python bridge connecting HTML to C
├── index.html       # Web frontend
├── style.css        # UI styling
├── expenses.txt     # Created automatically when the first expense is added
└── README.md
