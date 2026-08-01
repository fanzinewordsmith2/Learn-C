#include <stdio.h>
#include <string.h>
#include "account.h"

// Internal helper function hidden from other files (static scope encapsulation)
static int is_amount_valid(double amount) {
    return (amount > 0.0);
}

void initialize_account(BankAccount *acc, int acc_num, const char *name, double initial_balance) {
    if (acc == NULL) return;
    acc->account_number = acc_num;
    strncpy(acc->owner_name, name, sizeof(acc->owner_name) - 1);
    acc->owner_name[sizeof(acc->owner_name) - 1] = '\0'; // Ensure safe null-termination
    acc->balance = (initial_balance >= 0.0) ? initial_balance : 0.0;
}

void deposit(BankAccount *acc, double amount) {
    if (acc != NULL && is_amount_valid(amount)) {
        acc->balance += amount;
        printf("[SUCCESS] Deposited $%.2f into Account #%d\n", amount, acc->account_number);
    } else {
        printf("[ERROR] Invalid deposit amount.\n");
    }
}

int withdraw(BankAccount *acc, double amount) {
    if (acc == NULL || !is_amount_valid(amount)) {
        printf("[ERROR] Invalid withdrawal amount.\n");
        return 0;
    }
    if (acc->balance >= amount) {
        acc->balance -= amount;
        printf("[SUCCESS] Withdrew $%.2f from Account #%d\n", amount, acc->account_number);
        return 1;
    } else {
        printf("[ERROR] Insufficient funds in Account #%d.\n", acc->account_number);
        return 0;
    }
}

void print_statement(const BankAccount *acc) {
    if (acc == NULL) return;
    printf("\n=== BANK STATEMENT ===\n");
    printf("Account Holder : %s\n", acc->owner_name);
    printf("Account Number : %d\n", acc->account_number);
    printf("Current Balance: $%.2f\n", acc->balance);
    printf("======================\n\n");
}

