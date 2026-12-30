# 📚 JavaWockeez: Mini Bookstore System

A robust console-based bookstore inventory and Point-of-Sale (POS) management system written in **C++**. Developed as a Data Structures & Algorithms project, this application integrates in-memory data structures, linear search, sorting algorithms, and a multi-level **Undo** system using stacks.

---

## 💡 Technical Highlights (Data Structures & Algorithms)

- **In-Memory Catalog (`std::vector<Book>`):** Books are parsed from file storage into typed `Book` objects (`id`, `title`, `author`, `price`) for high-performance in-memory manipulation.
- **State Management & Undo Mechanism (`std::stack`):** Uses a stack of catalog snapshots (`stack<vector<Book>>`) to support rolling back modifications (Add, Edit, Delete, Sort) via the **Undo** operation.
- **Sorting Algorithm (Bubble Sort):** Custom implementation of Bubble Sort to arrange books alphabetically by title.
- **Search Algorithm (Linear Search):** Fast index-based lookups by Book ID.
- **Data Persistence (`fstream`):** Two-way synchronization with `Library.txt`.
- **Advanced Terminal UI:** Custom form layouts, dialog cards, and banners crafted using Windows Console API (`windows.h`) and extended ASCII box-drawing characters.

---

## 🌟 Key Features

### 🛠️ Owner (Management) Portal
- **Add Book:** Validates against duplicate IDs and enforces inventory capacity limits.
- **Edit Book:** Modify ID, title, author, or price in-place.
- **Search Inventory:** Quickly locate any item using Linear Search.
- **Delete Book:** Safely remove records and sync state.
- **Sort Catalog:** Organize the entire library by title using Bubble Sort.
- **Undo Operation:** Revert the previous action (Add, Edit, Delete, or Sort) with stack-based rollback.
- **View Inventory:** Formatted, bordered tabular view of the entire collection.

### 🛒 Customer (POS) Portal
- **Browse Catalog:** Clean display of all available stock.
- **Search System:** Search for individual book availability and price.
- **Shopping Cart & Checkout:** Multi-item purchase session with running totals.
- **Automated Receipt:** Calculates cash tendered, change, and stamps the transaction with an exact date and time (`ctime`).

---

## ⚙️ Tech Stack

- **Language:** C++ (C++11 or higher)
- **Standard Library:** `<vector>`, `<stack>`, `<algorithm>`, `<fstream>`, `<ctime>`, `<string>`
- **Platform API:** Windows Console API (`windows.h`, `SetConsoleCursorPosition`)

---

> **Note:** This project is built specifically for **Windows Command Prompt** or **PowerShell** due to `<windows.h>` positioning and extended ASCII formatting.
