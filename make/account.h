#ifndef ACCOUNT_H
#define ACCOUNT_H

// Core custom data type structure definition
typedef struct {
    int account_number;
    char owner_name[50];
    double balance;
} BankAccount;

// Public function signatures accessible by other modules
void initialize_account(BankAccount *acc, int acc_num, const char *name, double initial_balance);
void deposit(BankAccount *acc, double amount);
int withdraw(BankAccount *acc, double amount); // Returns 1 on success, 0 on failure
void print_statement(const BankAccount *acc);

#endif // ACCOUNT_H

