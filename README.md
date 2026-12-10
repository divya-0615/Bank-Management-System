# 🏦 Bank Management System in C

**A console-based banking application built using C programming that simulates essential banking operations with file-based data storage.**

## 📌 Project Overview

What if we could manage basic banking operations through a simple application without needing a complex banking interface?

The **Bank Management System** is a menu-driven application developed in C that allows users to perform essential banking operations such as creating accounts, depositing money, withdrawing money, transferring funds, and tracking transaction history.

The main objective of this project is to apply core C programming concepts to solve a real-world problem while developing a structured, modular, and file-based application.

## ✨ Key Features

| Feature | Description |
|---|---|
| 🆕 Create Account | Register a new bank account with customer details. |
| 🔐 Login | Authenticate users using account number and PIN. |
| 💰 Deposit Money | Add money to an existing account. |
| 💸 Withdraw Money | Withdraw money after checking available balance. |
| 📊 Check Balance | View the current account balance. |
| 👤 Account Details | Display registered account information. |
| 🔑 Change PIN | Update account authentication PIN. |
| 📜 Transaction History | View previous financial transactions. |
| ❌ Delete Account | Remove an existing bank account. |

## 🛠️ Technologies & Concepts Used

- **Programming Language:** C
- **Compiler:** GCC
- **File Handling:** Persistent storage of account and transaction records.
- **Structures:** Organizing customer and transaction information.
- **Pointers:** Working with data and function parameters.
- **Functions:** Modular implementation of individual banking operations.
- **Conditional Statements & Loops:** Menu-driven program execution.
- **Standard C Libraries:** `stdio.h`, `stdlib.h`, `string.h`.

## 🧠 How the Application Works

The application follows a menu-driven execution flow:

1. The application displays the available banking operations.
2. The user selects an operation.
3. Required account information and authentication details are collected.
4. The application validates the requested operation.
5. Account information is updated and stored in files.
6. Transaction records are maintained for history tracking.
7. The menu appears again until the user chooses to exit.

## 📂 Project Structure

```text
Bank-Management-System/
│
├── main.c
├── func.h
├── common.c
├── creat.c
├── login.c
├── depo.c
├── withdrow.c
├── Check_Balance.c
├── Acc_details.c
├── Change_pin.c
├── History.c
├── delete.c
├── bank.txt
├── .gitignore
└── README.md
```

Each source file handles a specific operation, making the project easier to understand, maintain, and extend.

## ⚙️ Installation & Execution

### 1. Clone the repository

```bash
git clone https://github.com/divya-0615/Bank-Management-System.git
```

### 2. Navigate to the project directory

```bash
cd Bank-Management-System
```

### 3. Compile the source files

```bash
gcc *.c -o bank
```

### 4. Run the application

```bash
./bank
```

**Requirements:** GCC compiler and a Linux-based terminal or compatible C development environment.

## 🚀 Learning Outcomes

Through this project, I gained practical experience in:

- Developing a modular application using multiple C source files.
- Managing structured data using C structures.
- Implementing file handling for data persistence.
- Understanding account validation and transaction workflows.
- Organizing a multi-file C project using header files.
- Debugging compilation and linker errors.

## 🔮 Future Enhancements

- Secure PIN storage and authentication.
- Improved input validation and error handling.
- Enhanced transaction reports.
- Date and time tracking for transactions.
- Better user interface and account management.
- Stronger data integrity and recovery mechanisms.

## ⚠️ Disclaimer

This project is developed for educational purposes to demonstrate C programming and file-handling concepts. It is not a production-ready banking application and should not be used to store real financial or personal information.

## 👩‍💻 Author

**Divya Adam**

Electronics & Telecommunication Engineering Graduate

[GitHub Profile](https://github.com/divya-0615)

---

⭐ If you find this project interesting, feel free to explore the source code and share your feedback!
