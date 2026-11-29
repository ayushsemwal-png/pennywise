# Personal Expense Tracker

C Programming Project

This command-line program helps a student manage a monthly budget. Users record monthly expenses in rupees. The program subtracts fixed monthly bills from the allowance. It calculates remaining funds. The tool displays a warning for overspending.

## Project Overview and Team Details

| Field | Details |
| --- | --- |
| Team Name | APJ |
| Batch | B.Tech CSE - Batch B47 |
| Team Member 1 | Ayush Semwal |
| Team Member 2 | Jaskirat Kaur |
| Team Member 3 | Pritha Somvanshi |

## Problem Statement

Students often struggle to track variable monthly expenses alongside fixed bills. How does this tool help? It tracks every rupee against a fixed monthly limit.

The program fulfills four core project requirements:

- It accepts a positive monthly budget and a fixed monthly bill amount.
- It records multiple named expenses like food, gym, and games.
- It calculates total spending and remaining balance.
- It displays the highest expense and prints a warning for overspending.

## Objectives and Features

| Feature | Description |
| --- | --- |
| Budget Setup | Accepts a positive monthly budget and deducts fixed monthly bills. |
| Flexible Storage | Grows the expense list in memory with `realloc` for unlimited entries. |
| Expense Listing | Displays all recorded items with exact rupee amounts. |
| Spending Summary | Calculates total expenses, total spending, and remaining balance. |
| Peak Detection | Finds the single highest expense item across all entries. |
| Budget Alerts | Prints an immediate warning message for spending above the budget limit. |

## Algorithm

| Step | Action |
| --- | --- |
| Step 1 | Start the program and declare a null `Expense` structure pointer. |
| Step 2 | Read the monthly budget from the user and exit for zero or negative values. |
| Step 3 | Read the fixed monthly bill amount from the user. |
| Step 4 | Display the four-option menu and read the user choice. |
| Step 5 | For choice 1, expand memory with `realloc`, read the expense name and amount, and update the running total. |
| Step 6 | For choice 2, loop through the array and print every stored expense. |
| Step 7 | For choice 3, compute remaining funds, find the highest expense, and print the budget status. |
| Step 8 | For choice 4, free allocated memory and close the program. |

## Pseudocode

```text
BEGIN PersonalExpenseTracker
    SET e = NULL
    SET n = 0
    SET total = 0

    PRINT "Enter monthly budget: Rs. "
    READ budget
    IF budget <= 0 THEN
        PRINT "Invalid budget!"
        STOP
    ENDIF

    PRINT "Enter your Monthly Bill/essential amount to be paid: "
    READ m

    LOOP FOREVER
        PRINT menu (1. Add Expense, 2. View All Expenses, 3. View Summary, 4. Exit)
        READ choice

        IF choice == 1 THEN
            RESIZE memory e for (n + 1) Expense records
            READ expense name and amount
            IF amount > 0 THEN
                SET total = total + amount
                INCREMENT n by 1
                IF (total + m) > budget THEN
                    PRINT "WARNING: Budget exceeded,bills don't pay themselves!"
                ENDIF
            ENDIF
        ELSE IF choice == 2 THEN
            FOR i = 0 TO n - 1
                PRINT item number, name, and amount
            ENDFOR
        ELSE IF choice == 3 THEN
            SET remaining = budget - (total + m)
            FIND record with highest amount in e
            PRINT budget, n, total, remaining, and highest expense
            IF remaining < 0 THEN
                PRINT overspending warning
            ELSE
                PRINT within budget message
            ENDIF
        ELSE IF choice == 4 THEN
            FREE memory e
            STOP
        ENDIF
    ENDLOOP
END PersonalExpenseTracker
```

## C Programming Concepts Used

| Concept | Implementation in Project |
| --- | --- |
| Structures (`struct Expense`) | Groups each expense name and float amount into one custom data type. |
| Runtime Memory Allocation | Uses `realloc()` and `free()` from `stdlib.h` to resize the expense list on demand. |
| Control Loops | Uses an infinite `while(1)` loop for the menu and `for` loops to scan records. |
| Switch and Conditionals | Uses `switch-case` for menu routing and `if-else` statements for input checks. |
| Formatted Input and Output | Uses `scanf(" %49[^\n]")` for multi-word names and `%.2f` for two-decimal currency. |

## Compilation and Execution

| Step | Action | Command or Instruction |
| --- | --- | --- |
| Step 1 | Save Source File | Save the C code in a file named `apj.c`. |
| Step 2 | Open Terminal | Open Command Prompt or a Linux terminal in the project folder. |
| Step 3 | Compile Code | Run `gcc apj.c -o apj.out` to build the executable file. |
| Step 4 | Run on Windows | Type `apj.out` in Command Prompt and press Enter. |
| Step 5 | Run on Linux or macOS | Type `./apj.out` in the terminal and press Enter. |

## Sample Test Cases

| Test Case | Input Values | Expected Output | Actual Output | Status |
| --- | --- | --- | --- | --- |
| TC-01: Within Budget | Budget: 5000, Bills: 2000, Food: 800, Gym: 1200, Games: 500 | Total Spending: Rs. 2500.00, Remaining: Rs. 500.00, Highest: Gym (Rs. 1200.00) | Total Spending: Rs. 2500.00, Remaining: Rs. 500.00, Highest: Gym (Rs. 1200.00) | PASS |
| TC-02: Budget Exceeded | Budget: 3000, Bills: 1500, Food: 1000, Travel: 800 | Total Spending: Rs. 1800.00, Remaining: Rs. -300.00, Warning issued | Total Spending: Rs. 1800.00, Remaining: Rs. -300.00, Warning issued | PASS |
| TC-03: Invalid Budget | Budget: -500 | Prints "Invalid budget!" and exits immediately | Prints "Invalid budget!" and exits immediately | PASS |
| TC-04: Empty List View | Budget: 4000, Bills: 1000, Choice: 2 | Prints "No expenses added yet." | Prints "No expenses added yet." | PASS |

## Program Output

```text
C:\Users\ayush\OneDrive\Desktop>apj.out
==================================================
     WELCOME TO YOUR PERSONAL EXPENSE TRACKER
==================================================
Enter monthly budget: Rs. 5000
Enter your Monthly Bill/essential amount to be paid: 2000


1. Add Expense
2. View All Expenses
3. View Summary
4. Exit
Enter choice: 1
Enter expense name: Food
Enter amount: Rs. 800
Expense added successfully!


1. Add Expense
2. View All Expenses
3. View Summary
4. Exit
Enter choice: 1
Enter expense name: Gym
Enter amount: Rs. 1200
Expense added successfully!


1. Add Expense
2. View All Expenses
3. View Summary
4. Exit
Enter choice: 1
Enter expense name: Games
Enter amount: Rs. 500
Expense added successfully!


1. Add Expense
2. View All Expenses
3. View Summary
4. Exit
Enter choice: 2

----- ALL EXPENSES -----
1. Food - Rs. 800.00
2. Gym - Rs. 1200.00
3. Games - Rs. 500.00


1. Add Expense
2. View All Expenses
3. View Summary
4. Exit
Enter choice: 3

===== EXPENSE SUMMARY =====
Monthly Budget: Rs. 5000.00
Total Expenses: 3
Total Spending: Rs. 2500.00
Remaining Budget: Rs. 500.00
Highest Expense: Gym (Rs. 1200.00)
You are within your budget,and bills didn't pay themselves!


1. Add Expense
2. View All expenses
3. View Summary
4. Exit
Enter choice: 4
Thank you for using Expense Tracker!
```
