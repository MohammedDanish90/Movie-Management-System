// ================= MOVIE REVIEW SYSTEM =================
// Doubly Linked List Project in C++
// ======================================================

#include<iostream>
#include<conio.h>
#include<cstdlib>
#include<string>

using namespace std;

class MovieNode
{
public:
    MovieNode *PREV;
    string movieID;
    string movieName;
    string review;
    float rating;
    MovieNode *NEXT;

    MovieNode(string id, string name, string rev, float rate)
    {
        PREV = nullptr;
        movieID = id;
        movieName = name;
        review = rev;
        rating = rate;
        NEXT = nullptr;
    }
};

class MovieReviewSystem
{
public:

    MovieNode *START, *END;

    string movieID;
    string movieName;
    string review;
    float rating;

    int movieCounter;
    int totalMovies;

    MovieReviewSystem()
    {
        START = nullptr;
        END = nullptr;

        movieCounter = 1001;
        totalMovies = 0;
    }

    // ================= GET MOVIE DATA =================

    void getMovieData()
    {
        movieID = "MOVIE" + to_string(movieCounter);

        cout<<"\nMovie ID : "<<movieID<<endl;

        cin.ignore();

        cout<<"Enter Movie Name : ";
        getline(cin, movieName);

        cout<<"Enter Review : ";
        getline(cin, review);

        cout<<"Enter Rating (1-5) : ";
        cin>>rating;
    }

    // ================= ADD REVIEW =================

    void addMovieReview()
    {
        system("cls");

        cout<<"=====================================\n";
        cout<<"         ADD MOVIE REVIEW            \n";
        cout<<"=====================================\n";

        getMovieData();

        MovieNode *TEMP = new MovieNode(movieID, movieName, review, rating);

        if(START == nullptr)
        {
            START = END = TEMP;
        }
        else
        {
            END->NEXT = TEMP;
            TEMP->PREV = END;
            END = TEMP;
        }

        totalMovies++;
        movieCounter++;

        cout<<"\nMovie Review Added Successfully...\n\n";
    }

    // ================= SHOW REVIEWS =================

    void showMovieReviews()
    {
        system("cls");

        cout<<"=====================================\n";
        cout<<"         MOVIE REVIEWS               \n";
        cout<<"=====================================\n\n";

        if(START == nullptr)
        {
            cout<<"No Movie Reviews Available...\n\n";
            return;
        }

        MovieNode *TEMP = START;

        while(TEMP != nullptr)
        {
            cout<<"Movie ID    : "<<TEMP->movieID<<endl;
            cout<<"Movie Name  : "<<TEMP->movieName<<endl;
            cout<<"Review      : "<<TEMP->review<<endl;
            cout<<"Rating      : "<<TEMP->rating<<"/5"<<endl;

            cout<<"-------------------------------------\n";

            TEMP = TEMP->NEXT;
        }

        cout<<endl;
    }

    // ================= SEARCH MOVIE =================

    void searchMovie()
    {
        system("cls");

        if(START == nullptr)
        {
            cout<<"No Movie Reviews Available...\n";
            return;
        }

        cin.ignore();

        string searchName;

        cout<<"Enter Movie Name To Search : ";
        getline(cin, searchName);

        MovieNode *TEMP = START;

        int found = 0;

        while(TEMP != nullptr)
        {
            if(TEMP->movieName == searchName)
            {
                cout<<"\nMovie Found...\n\n";

                cout<<"Movie ID    : "<<TEMP->movieID<<endl;
                cout<<"Movie Name  : "<<TEMP->movieName<<endl;
                cout<<"Review      : "<<TEMP->review<<endl;
                cout<<"Rating      : "<<TEMP->rating<<"/5"<<endl;

                found++;
            }

            TEMP = TEMP->NEXT;
        }

        if(found == 0)
        {
            cout<<"\nMovie Not Found...\n";
        }

        cout<<endl;
    }

    // ================= DELETE REVIEW =================

    void deleteMovieReview()
    {
        system("cls");

        if(START == nullptr)
        {
            cout<<"No Movie Reviews Available...\n";
            return;
        }

        string deleteID;

        cin.ignore();

        cout<<"Enter Movie ID To Delete : ";
        getline(cin, deleteID);

        MovieNode *TEMP = START;

        while(TEMP != nullptr)
        {
            if(TEMP->movieID == deleteID)
            {
                // Single Node
                if(START == END)
                {
                    START = END = nullptr;
                }

                // First Node
                else if(TEMP == START)
                {
                    START = START->NEXT;
                    START->PREV = nullptr;
                }

                // Last Node
                else if(TEMP == END)
                {
                    END = END->PREV;
                    END->NEXT = nullptr;
                }

                // Middle Node
                else
                {
                    TEMP->PREV->NEXT = TEMP->NEXT;
                    TEMP->NEXT->PREV = TEMP->PREV;
                }

                delete(TEMP);

                totalMovies--;

                cout<<"\nMovie Review Deleted Successfully...\n\n";

                return;
            }

            TEMP = TEMP->NEXT;
        }

        cout<<"\nMovie ID Not Found...\n\n";
    }

    // ================= COUNT REVIEWS =================

    void countMovieReviews()
    {
        system("cls");

        cout<<"=====================================\n";
        cout<<"        TOTAL MOVIE REVIEWS          \n";
        cout<<"=====================================\n\n";

        cout<<"Total Reviews : "<<totalMovies<<endl<<endl;
    }

    // ================= MAIN MENU =================

    void MainMenu()
    {
        while(true)
        {
            system("cls");

            cout<<"=====================================\n";
            cout<<"        MOVIE REVIEW SYSTEM          \n";
            cout<<"=====================================\n\n";

            cout<<"1. Add Movie Review\n";
            cout<<"2. Show Movie Reviews\n";
            cout<<"3. Search Movie\n";
            cout<<"4. Delete Movie Review\n";
            cout<<"5. Count Reviews\n";
            cout<<"6. Exit\n\n";

            cout<<"Choose Any Option : ";

            char choice = getch();

            switch(choice)
            {
                case '1':
                    addMovieReview();
                    break;

                case '2':
                    showMovieReviews();
                    break;

                case '3':
                    searchMovie();
                    break;

                case '4':
                    deleteMovieReview();
                    break;

                case '5':
                    countMovieReviews();
                    break;

                case '6':
                    cout<<"\n\nThank You For Using Movie Review System...\n";
                    exit(0);

                default:
                    cout<<"\nInvalid Choice...\n";
            }

            cout<<"\nPress Any Key To Continue...";
            getch();
        }
    }
};

// ================= MAIN FUNCTION =================

int main()
{
    MovieReviewSystem mrs;

    mrs.MainMenu();

    return 0;
}
