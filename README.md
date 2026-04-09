[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=23089581)

# ☕ Bo's Coffee - DLSU Manila Branch
### Authors: Elijah Anton N. Manalo, Jeryk N. Salvador
### Course: LBYEC2A
 
Project Overview:
This project is a terminal-based Point of Sale (POS) system modeled after Bo’s Coffee. It allows users to browse a digital menu, customize their orders, and creates receipt in CSV format.

Key Features:
- Menu Navigation: Displays the full Bo’s Coffee menu upon startup.
- Smart Ordering: Handles specific size constraints.
- Order Confirmation: Allows users to review their subtotal and grand total before finalizing.
- CSV Receipt Generation: Automatically exports transaction details to receipt.csv.
- Cash Only Transactions: Simulates a cash-based payment system with change calculation.

File Structures: 
- 'Main.c': The entry point of the program. Handles the main loop, order prompts, and final payment logic.
- 'ProjectFunctions.h': Contains the function prototypes, menu structures, and logic for calculating totals and writing to the CSV file.
- 'receipt.csv': The output file generated after every successful transaction.

## How to Order
1. The menu will be displayed automatically when the program starts
2. Enter the name of the drink exactly as shown on the menu
3. Enter the quantity when prompted
4. If applicable, select:
   - Hot or Iced (for espresso-based drinks)
   - Hand Pour or French Press (for Philippine Coffee Origins)
   - Small, Medium, or Large (for sized drinks)
   - Solo or Doppio (for Espresso and Espresso Macchiato)
5. When prompted with "Anything else?", enter with another drink name, or type "Done" to finish
6. Review your order summary
7. Type "Yes" to confirm or "No" to start a completely new order
8. Enter your cash amount
9. Collect your change and your receipt will be saved to receipt.csv

## 📸 Sample Walkthroughs

### Brewed Coffee
![Brewed Coffee Sample](assets/brewed_coffee.png)

### Espresso
![Espresso Sample](assets/espresso.png)

### Philippine Coffee Origins
![Philippine Coffee Origins Sample](assets/philippine_origins.png)

---

## 🧮 Order Summary & Payment
![Order Summary Sample](assets/order_summary.png)

---

## 📄 receipt.csv Output
![Receipt CSV Sample](assets/receipt_csv.png)





