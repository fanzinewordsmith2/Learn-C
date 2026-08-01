#include <stdio.h>
#include "account.h"

int main() {
    BankAccount student_wallet;

    printf("Starting Modular Ledger Demonstration...\n");

    // Initialize structured storage values
    initialize_account(&student_wallet, 1001, "Alex Mercer", 250.00);
    print_statement(&student_wallet);

    // Perform transaction sequences 
    deposit(&student_wallet, 150.50);
    withdraw(&student_wallet, 75.00);
    
    // Intentionally test failed execution paths
    withdraw(&student_wallet, 500.00); 

    // Print ending system state
    print_statement(&student_wallet);

    return 0;
}

