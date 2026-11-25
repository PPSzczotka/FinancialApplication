#include "FinancialManager.h"

using namespace std;

int main()
{

    FinancialManager financialManager ("Users.xml", "Income.xml","Expense.xml");
    char wybor;
    while (true)
    {
        if (financialManager.getLoggedUserId()==0)
        {
            wybor=  financialManager.chooseOptionFromMainMenu();
            switch (wybor)
            {
            case '1':
                financialManager.registerUser();
                break;

            case'2':
                    financialManager.loginUser();
                    break;

            case '9':
                exit(0);
            default:
                cout << endl << "Nie ma takiej opcji w menu." << endl << endl;
                system("pause");
                break;
            }
        }
        else
        {
            wybor= financialManager.chooseOptionFromUserMenu();
            switch (wybor)
            {
            case '1':
                financialManager.addIncome();
                break;

            case '2':
                financialManager.addExpense();
                break;

            case '3':
               financialManager.displayCurrentBalance();
                system("pause");
                break;

            case '4':
                financialManager.displayPreviousBalance();
                system("pause");
                break;

            case '5':
                financialManager.displayBalanceForPeriod();
                system("pause");
                break;

            case '6':
                financialManager.changeUserPassword();
                break;

            case '9':
                financialManager.logoutUser();
                break;
            default:
                cout << endl << "Nie ma takiej opcji w menu." << endl << endl;
                system("pause");
                break;
            }

        }
    }
    return 0;
}

