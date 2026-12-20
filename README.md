# 🍽️ FoodSphere
### Online Food Ordering System Using C

<p align="center">
  A Console-Based Food Ordering Application
  <br>
  <i>Making food ordering simple, organized, and convenient.</i>
</p>

---

## 📌 About the Project

**FoodSphere** is a console-based Online Food Ordering System developed using the C programming language as a First Semester Mini Project.

The application provides a simple food ordering experience where users can verify their login through a simulated OTP, select a hotel, explore different food categories, choose food items, specify quantities, and generate their final bill.

This project demonstrates the practical implementation of fundamental C programming concepts along with file handling.

## ✨ Key Features

- 🔐 **OTP-Based Login** – Simulated OTP generation and verification.
- 🏨 **Hotel Selection** – Choose from five available hotels.
- 🍱 **Multiple Food Categories** – Vegetarian, Non-Vegetarian, Both, Snacks, and Others.
- 📋 **Interactive Menus** – Browse food items and their respective prices.
- 🛒 **Order Management** – Select food items and specify quantities.
- 🧾 **Automated Billing** – Calculate the total order amount.
- 💰 **GST Calculation** – Apply 5% GST to the subtotal.
- 🚚 **Delivery Estimation** – Display estimated delivery time.
- 📁 **File Handling** – Store order information in a text file.

## 🛠️ Technologies & Concepts

| Category | Technologies |
|---|---|
| Programming Language | C |
| Compiler | GCC |
| Data Organization | Structures and Arrays |
| Programming Concepts | Functions, Pointers, Conditional Statements |
| File Management | File Handling |
| Standard Libraries | stdio.h, stdlib.h, string.h, time.h |

## ⚙️ Getting Started

### Prerequisites

- GCC Compiler (MinGW-w64 for Windows)
- Windows Command Prompt or a compatible terminal

### 1. Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/FoodSphere.git
```

### 2. Navigate to the Project Directory

```bash
cd FoodSphere
```

### 3. Compile the Program

**Windows:**

```bash
gcc -std=c11 -Wall -Wextra food_ordering.c -o food_ordering.exe
```

**Linux / macOS:**

```bash
gcc -std=c11 -Wall -Wextra food_ordering.c -o food_ordering
```

### 4. Execute the Application

**Windows:**

```bash
food_ordering.exe
```

**Linux / macOS:**

```bash
./food_ordering
```

## 📂 Project Structure

```text
FoodSphere/
│
├── food_ordering.c
├── Project-Presentation.ppsx
├── README.md
└── .gitignore
```

## 🧮 Billing Process

The application calculates the final bill using the following approach:

1. Calculate the subtotal based on selected food items and quantities.
2. Calculate 5% GST on the subtotal.
3. Add GST to the subtotal to obtain the final payable amount.

**Formula:**

```text
Subtotal = Sum of (Item Price × Quantity)

GST = Subtotal × 5 / 100

Final Amount = Subtotal + GST
```

## 📚 Learning Outcomes

Through this project, we gained practical experience in:

- Applying fundamental C programming concepts.
- Organizing data using structures and arrays.
- Developing modular programs using functions.
- Implementing menu-driven applications.
- Processing user input and performing calculations.
- Managing files using C file-handling operations.
- Developing a simple real-world console application.

## 👥 Team Members

This project was collaboratively developed by:

| S. No. | Team Member |
|:---:|---|
| 1 | U. Krithika |
| 2 | R. Lakshana |
| 3 | G. Madhumita |

## 🎓 Academic Information

| Detail | Description |
|---|---|
| Project Name | FoodSphere |
| Project Title | Online Food Ordering System Using C |
| Project Type | First Semester Mini Project |
| Programming Language | C |

## 📝 Note

- OTP verification is simulated within the console application and does not involve actual SMS delivery.
- Delivery time is an estimated value displayed by the application.
- Order details are stored locally using file handling.

---

<p align="center">
  **FoodSphere**
  <br>
  A First Semester Mini Project developed using C Programming.
  <br><br>
  Made with ❤️ by Team FoodSphere
</p>
