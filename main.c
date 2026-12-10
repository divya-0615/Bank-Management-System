#include<stdio.h>
#include<string.h>

#include "func.h"

//Global Declarations
struct Holder holder[100];
int i = 0;


int main(){


    printf("======================================================================\n");
    printf("                            Enter Your Choise: \n");
    printf("======================================================================\n");

    int choise;

    while(1){
        printf("\n");

        printf("1. Create Account \n");
        printf("2. Login Account \n");
        printf("3. Deposit Money \n");
        printf("4. Withadraw money \n");
        printf("5. Check Balance \n");
        printf("6. View Account Details \n");
        printf("7. Change PIN \n");
        printf("8. Transaction History \n");
        printf("9. Delete Account \n");
        printf("10. Exit \n");
        printf("\n");

        scanf("%d",&choise);

        switch(choise){
        case 1:
            printf("Creating Account \n");
            create_account();
            break;
        case 2:
            printf(" Login Account \n");
            login_account();
            break;
        case 3:
            printf(" Deposit Money \n");
            deposit_money();
            break;
        case 4:
            printf(" Withadraw money \n");
            withdraw_money();
            break;
        case 5:
            printf(" Check Balance \n");
            check_balance();
            break;
        case 6:
            printf(" View Account Details \n");
            view_account_details();
            break;
        case 7:
            printf(" Change PIN \n");
            change_pin();
            break;

        case 8:  
            transaction_history(); 
            break;
        case 9: 
            delete_account(); 
            printf("Deleted Successfully... \n");
            break;
        case 10:
            printf("Exiting.... \n");
            printf("Thank You \n");
            printf("-----------------------------------------------------------------------\n");
            return 0;
        default:
            printf("---------XXX-----------------XXX----------------XXX---------\n");
            printf("            Wrong choise...! \n            Enter correct one Again \n");
            printf("---------XXX-----------------XXX----------------XXX---------\n");
        }
        
    };

    return 0;
}



