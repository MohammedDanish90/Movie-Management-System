    // ========== MAIN PROJECT ==========
// Movie Watchlist + Movie Review System
// ==================================

#include<iostream>
#include<conio.h>
#include<cstdlib>

// Include Both Files
#include "Singlyll.cpp"
#include "Doublyll.cpp"

using namespace std;

class MainProject
{
public:

    // Objects
    MovieWatchList watchlist;
    MovieReviewSystem reviews;

    // ========== MAIN MENU ==========

    bool MainMenu()
    {
        system("cls");
        system("color 0E");

        cout<<"========================================\n";
        cout<<"     MOVIE MANAGEMENT SYSTEM            \n";
        cout<<"========================================\n\n";

        cout<<"1. Movie Watchlist System\n";
        cout<<"2. Movie Review System\n";
        cout<<"3. Exit\n\n";

        cout<<"Choose Any Option : ";

        char choice = getch();

        // ========== WATCHLIST ==========
        if(choice == '1')
        {
            watchlist.MainMenu();
        }

        // ========== REVIEW SYSTEM ==========
        else if(choice == '2')
        {
            reviews.MainMenu();
        }

        // ========== EXIT ==========
        else if(choice == '3')
        {
            return false;
        }

        return true;
    }
};

// ========== MAIN FUNCTION ==========

int main()
{
    MainProject mp;

    while(mp.MainMenu());

    cout<<"\n\n========================================\n";
    cout<<"     THANK YOU FOR USING PROJECT        \n";
    cout<<"========================================\n\n";

    return 0;
}
