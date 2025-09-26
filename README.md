# 🛒 Cashier System (C++)

## 📌 Overview
This is a simple console-based Cashier System written in **C++**.  
The program allows users to:
- Add items to a cart.
- View all items in the cart with subtotal and total.
- Checkout with payment and get a receipt (saved as `receipt.txt`).
- Automatically includes **date and time** on the receipt.

---

## ✨ Features
- Add multiple items with name, price, and quantity.
- Calculate subtotal per item and overall total.
- Display cart contents in a clean table format.
- Save receipts to a `.txt` file with date and time.
- Handle invalid inputs gracefully.

---

## 📂 Project Structure
```
📦 CashierSystem
 ┣ 📜 main.cpp        # Source code
 ┣ 📜 receipt.txt     # Generated receipt (after checkout)
 ┗ 📜 README.md       # Project documentation
```

---

## 🚀 How to Run
1. Clone the repository or download the project files.
2. Open the project in **Visual Studio** (or any C++ IDE).
3. Build and run the program.
4. Use the menu:
   - `1` → Add item
   - `2` → View cart
   - `3` → Checkout
   - `4` → Exit

---

## 🖥️ Example Output
```
==============================
       Cashier System        
==============================

1. Add Item
2. View Cart
3. Checkout
4. Exit
==============================
Select an option: 1

Enter item name: Apple
Enter item price: 2.5
Enter item quantity: 3
Item added to cart successfully!
```

---

## 🧾 Example Receipt
```
======= Receipt =======
Date & Time: Fri Sep 26 23:45:12 2025

No.   Name            Qty       Unit Price   Subtotal
------------------------------------------------------
1     Apple           3         2.50         7.50
2     Milk            2         1.75         3.50
------------------------------------------------------
TOTAL: 11.00$
Paid:  20.00$
Change: 9.00$
========================
```

---

## 👤 Author
- **Walid Rabei**  
📧 Contact: [walidrab27@gmail.com]  
🌐 GitHub: [https://github.com/walidrab27-dev]
