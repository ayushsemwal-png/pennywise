Personal Expense TrackerC Programming ProjectThis command-line program helps a student manage a monthly budget. Users record monthly expenses in rupees. The program subtracts fixed monthly bills from the allowance. It calculates remaining funds. The tool displays a warning for overspending.Project Overview and Team DetailsFieldDetailsTeam NameAPJBatchB.Tech CSE - Batch B47Team Member 1Ayush SemwalTeam Member 2Jaskirat KaurTeam Member 3Pritha SomwanshiProblem StatementStudents often struggle to track variable monthly expenses alongside fixed bills. How does this tool help? It tracks every rupee against a fixed monthly limit.The program fulfills four core project requirements:It accepts a positive monthly budget and a fixed monthly bill amount.It records multiple named expenses like food, gym, and games.It calculates total spending and remaining balance.It displays the highest expense and prints a warning for overspending.Objectives and FeaturesFeatureDescriptionBudget SetupAccepts a positive monthly budget and deducts fixed monthly bills.Flexible StorageGrows the expense list in memory with realloc for unlimited entries.Expense ListingDisplays all recorded items with exact rupee amounts.Spending SummaryCalculates total expenses, total spending, and remaining balance.Peak DetectionFinds the single highest expense item across all entries.Budget AlertsPrints an immediate warning message for spending above the budget limit.AlgorithmStepActionStep 1Start the program and declare a null Expense structure pointer.Step 2Read the monthly budget from the user and exit for zero or negative values.Step 3Read the fixed monthly bill amount from the user.Step 4Display the four-option menu and read the user choice.Step 5For choice 1, expand memory with realloc, read the expense name and amount, and update the running total.Step 6For choice 2, loop through the array and print every stored expense.Step 7For choice 3, compute remaining funds, find the highest expense, and print the budget status.Step 8For choice 4, free allocated memory and close the program.PseudocodeBEGIN PersonalExpenseTracker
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
C Programming Concepts UsedConceptImplementation in ProjectStructures (struct Expense)Groups each expense name and float amount into one custom data type.Runtime Memory AllocationUses realloc() and free() from stdlib.h to resize the expense list on demand.Control LoopsUses an infinite while(1) loop for the menu and for loops to scan records.Switch and ConditionalsUses switch-case for menu routing and if-else statements for input checks.Formatted Input and OutputUses scanf(" %49[^\n]") for multi-word names and %.2f for two-decimal currency.Compilation and ExecutionStepActionCommand or InstructionStep 1Save Source FileSave the C code in a file named apj.c.Step 2Open TerminalOpen Command Prompt or a Linux terminal in the project folder.Step 3Compile CodeRun gcc apj.c -o apj.out to build the executable file.Step 4Run on WindowsType apj.out in Command Prompt and press Enter.Step 5Run on Linux or macOSType ./apj.out in the terminal and press Enter.Sample Test CasesTest CaseInput ValuesExpected OutputActual OutputStatusTC-01: Within BudgetBudget: 5000, Bills: 2000, Food: 800, Gym: 1200, Games: 500Total Spending: Rs. 2500.00, Remaining: Rs. 500.00, Highest: Gym (Rs. 1200.00)Total Spending: Rs. 2500.00, Remaining: Rs. 500.00, Highest: Gym (Rs. 1200.00)PASSTC-02: Budget ExceededBudget: 3000, Bills: 1500, Food: 1000, Travel: 800Total Spending: Rs. 1800.00, Remaining: Rs. -300.00, Warning issuedTotal Spending: Rs. 1800.00, Remaining: Rs. -300.00, Warning issuedPASSTC-03: Invalid BudgetBudget: -500Prints "Invalid budget!" and exits immediatelyPrints "Invalid budget!" and exits immediatelyPASSTC-04: Empty List ViewBudget: 4000, Bills: 1000, Choice: 2Prints "No expenses added yet."Prints "No expenses added yet."PASSProgram OutputC:\Users\ayush\OneDrive\Desktop>apj.out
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
