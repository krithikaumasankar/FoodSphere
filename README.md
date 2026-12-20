# 🍽️ FoodSphere

### Online Food Ordering System Using C

\<p align="center">   A Console-Based Food Ordering Application   \<br>   \<i>Making food ordering simple, organized, and convenient.\</i> \</p>

\<p align="center">   \<img src="[https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c](https://img.shields.io/badge/Language-C-blue?style=for-the-badge\&logo=c)" alt="C Language">   \<img src="[https://img.shields.io/badge/Project-Mini%20Project-orange?style=for-the-badge](https://img.shields.io/badge/Project-Mini%20Project-orange?style=for-the-badge)" alt="Mini Project">   \<img src="[https://img.shields.io/badge/Platform-Console%20Application-lightgrey?style=for-the-badge](https://img.shields.io/badge/Platform-Console%20Application-lightgrey?style=for-the-badge)" alt="Console Application"> \</p>

---

## 📌 About the Project

**FoodSphere** is a console-based Online Food Ordering System developed using the C programming language as a First Semester Mini Project.

The application provides a simple and interactive food ordering experience where users can verify their login through a simulated OTP, select a hotel, explore different food categories, choose food items, specify quantities, and generate their final bill.

The project demonstrates the practical implementation of fundamental C programming concepts, including structures, arrays, functions, conditional statements, pointers, and file handling.

## ✨ Key Features

- **OTP-Based Login:** Simulated OTP generation and verification for user authentication.
- **Hotel Selection:** Choose from five available hotels.
- **Multiple Food Categories:** Explore Vegetarian, Non-Vegetarian, Both, Snacks, and Others.
- **Interactive Food Menus:** Browse food items along with their respective prices.
- **Order Management:** Select multiple food items and specify the required quantities.
- **Automated Billing:** Calculate the total order amount automatically.
- **GST Calculation:** Apply 5% GST to the order subtotal.
- **Delivery Estimation:** Display an estimated delivery time.
- **File Handling:** Store order information in a text file for future reference.

## 🛠️ Technologies & Concepts

| Category             | Technologies                                |
| -------------------- | ------------------------------------------- |
| Programming Language | C                                           |
| Compiler             | GCC                                         |
| Data Organization    | Structures and Arrays                       |
| Programming Concepts | Functions, Pointers, Conditional Statements |
| File Management      | File Handling                               |
| Standard Libraries   | stdio.h, stdlib.h, string.h, time.h         |

## ⚙️ Getting Started

Follow these instructions to download, compile, and execute FoodSphere on your local machine.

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

```bash
gcc -std=c11 -Wall -Wextra food_ordering.c -o food_ordering.exe
```

### 4. Execute the Application

**Windows:**

```bash
food_ordering.exe
```

**Linux / macOS:**

```bash
gcc -std=c11 -Wall -Wextra food_ordering.c -o food_ordering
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
- Performing calculations and processing user input.
- Managing files using C file-handling operations.
- Understanding the development of a simple real-world application.

## 👥 Team Members

This project was collaboratively developed by:

| S. No. | Team Member  |
| ------ | ------------ |
| 1      | U. Krithika  |
| 2      | R. Lakshana  |
| 3      | G. Madhumita |

## 🎓 Academic Information

| Detail               | Description                         |
| -------------------- | ----------------------------------- |
| Project Name         | FoodSphere                          |
| Project Title        | Online Food Ordering System Using C |
| Project Type         | First Semester Mini Project         |
| Programming Language | C                                   |

## 📝 Note

- OTP verification is simulated within the console application and does not involve actual SMS delivery.
- Delivery time is an estimated value displayed by the application.
- Order details are stored locally using file handling.

---

\<p align="center">
&#x20; \<b>FoodSphere\</b>
&#x20; \<br>
&#x20; \<i>A First Semester Mini Project developed using C Programming.\</i>
&#x20; \<br>\<br>
&#x20; Made with ❤️ by Team FoodSphere
\</p>
