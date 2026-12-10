BANK MANAGEMENT SYSTEM - C PROJECT
===================================

Features
--------
1. Create Account (maximum 50 accounts)
2. Login
3. Deposit Money
4. Withdraw Money
5. Check Balance
6. Transfer Money
7. View Account Details
8. Change PIN
9. Transaction History
10. Delete Account
11. Exit

Files
-----
main.c             Main menu
func.h             Structures, constants and function declarations
common.c           Common file and account functions
create.c           Create account
login.c            Login
deposit.c          Deposit
withdraw.c         Withdrawal
balance.c          Balance enquiry
transfer.c         Money transfer
account_details.c  Account details
change_pin.c       Change PIN
history.c          Transaction history
delete.c           Delete account

Compile
-------
gcc -std=c11 -Wall -Wextra main.c common.c create.c login.c deposit.c \
withdraw.c balance.c transfer.c account_details.c change_pin.c \
history.c delete.c -o bank

Run
---
./bank

The program creates these files in the current working directory:
users.dat
transactions.dat

IMPORTANT NOTES
---------------
- This is a beginner learning project, not real banking software.
- Account information and PINs are stored as raw binary structures.
  This does NOT encrypt or securely protect PINs.
- Transaction records are appended to transactions.dat. Deleting an
  account does not erase its old transaction history.
- The program is designed for a single local user/process, not
  concurrent users or real banking transactions.
- Use test accounts and do not enter real personal or banking data.
- Back up users.dat and transactions.dat before experimenting.
