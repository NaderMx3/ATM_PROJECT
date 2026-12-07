# ATM_PROJECT
## Getting Started

### Requirements
- A C++ compiler (such as GCC, MinGW, or MSVC).
- A code editor or IDE that supports C++ (such as Visual Studio Code, Code::Blocks, or Visual Studio).

### How to Run
1. Download or clone this repository to your computer.
2. Open the project folder in your preferred C++ editor or IDE.
3. Compile and run the source file (`main.cpp`).
4. When the program starts, you will be asked to enter a password.

### Login Information
- **Default Password:** `password123`
- **Maximum Login Attempts:** 3

You must enter the correct password to access the ATM Simulator. If you enter the wrong password three times, access will be denied and the program will close.

### Available Operations

After logging in successfully, you will be presented with the main menu:

| Option | Operation | Description |
|---|---|---|
| 1 | Check Balance | Displays your current account balance. |
| 2 | Withdraw Money | Allows you to withdraw money from your account. |
| 3 | Deposit Money | Allows you to deposit money into your account. |
| 4 | Exit | Closes the ATM Simulator. |

### Important Notes
- **Initial Balance:** $1,000.00
- Withdrawals must be greater than zero and cannot exceed the available balance.
- Deposits must be greater than zero.
- The maximum deposit amount is $100,000 per transaction.
- Invalid inputs are handled through basic input validation.
- The account balance resets to $1,000.00 every time the program is restarted because the project does not currently use permanent data storage.

**Note:** This is a beginner-level C++ console application created for educational purposes. It simulates basic ATM operations and is not connected to any real bank or financial system.
