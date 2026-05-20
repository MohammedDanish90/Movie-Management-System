// ========== SINGLY LINKED LIST ==========
// Movie Watchlist System With File Handling
// ========================================

#include<iostream>
#include<conio.h>
#include<cstdlib>
#include<string>
#include<fstream>

using namespace std;

// ========== NODE CLASS ==========

class MovieNode
{
public:

    string movieID;
    string movieName;
    string genre;

    MovieNode *NEXT;

    MovieNode(string id, string name, string gen)
    {
        movieID = id;
        movieName = name;
        genre = gen;

        NEXT = nullptr;
    }
};

// ========== SINGLY LINKED LIST CLASS ==========

class MovieWatchList
{
public:

    MovieNode *START;

    string movieID;
    string movieName;
    string genre;

    int movieCounter;
    int totalMovies;

    MovieWatchList()
    {
        START = nullptr;

        movieCounter = 1001;
        totalMovies = 0;
    }

    // ========== GET MOVIE DATA ==========

    void getMovieData()
    {
        movieID = "MOVIE" + to_string(movieCounter);

        cin.ignore();

        cout<<"\nMovie ID : "<<movieID<<endl;

        cout<<"Enter Movie Name : ";
        getline(cin, movieName);

        cout<<"Enter Movie Genre : ";
        getline(cin, genre);
    }

    // ========== ADD MOVIE ==========

    void addMovie()
    {
        system("cls");

        cout<<"====================================\n";
        cout<<"         ADD MOVIE WATCHLIST        \n";
        cout<<"====================================\n";

        getMovieData();

        MovieNode *TEMP =
        new MovieNode(movieID, movieName, genre);

        // LINKED LIST INSERTION

        if(START == nullptr)
        {
            START = TEMP;
        }
        else
        {
            MovieNode *PTR = START;

            while(PTR->NEXT != nullptr)
            {
                PTR = PTR->NEXT;
            }

            PTR->NEXT = TEMP;
        }

        totalMovies++;
        movieCounter++;

        // FILE HANDLING

        ofstream file("watchlist.txt", ios::app);

        file<<movieID<<" | "
            <<movieName<<" | "
            <<genre<<endl;

        file.close();

        cout<<"\nMovie Added Successfully...\n";
    }

    // ========== SHOW MOVIES ==========

    void showMovies()
    {
        system("cls");

        cout<<"====================================\n";
        cout<<"         MOVIE WATCHLIST            \n";
        cout<<"====================================\n\n";

        ifstream file("watchlist.txt");

        string line;

        while(getline(file, line))
        {
            cout<<line<<endl;
        }

        file.close();

        cout<<endl;
    }

    // ========== SEARCH MOVIE ==========

    void searchMovie()
    {
        system("cls");

        cin.ignore();

        string searchMovie;

        cout<<"Enter Movie Name To Search : ";
        getline(cin, searchMovie);

        ifstream file("watchlist.txt");

        string line;

        int found = 0;

        while(getline(file, line))
        {
            if(line.find(searchMovie) != string::npos)
            {
                cout<<"\n"<<line<<endl;

                found++;
            }
        }

        if(found == 0)
        {
            cout<<"\nMovie Not Found...\n";
        }

        file.close();

        cout<<endl;
    }

    // ========== DELETE MOVIE ==========

    void deleteMovie()
    {
        system("cls");

        cin.ignore();

        string deleteMovie;

        cout<<"Enter Movie Name To Delete : ";
        getline(cin, deleteMovie);

        ifstream file("watchlist.txt");
        ofstream tempFile("temp.txt");

        string line;

        int found = 0;

        while(getline(file, line))
        {
            if(line.find(deleteMovie) == string::npos)
            {
                tempFile<<line<<endl;
            }
            else
            {
                found++;
            }
        }

        file.close();
        tempFile.close();

        remove("watchlist.txt");

        rename("temp.txt", "watchlist.txt");

        if(found)
        {
            cout<<"\nMovie Deleted Successfully...\n";
        }
        else
        {
            cout<<"\nMovie Not Found...\n";
        }

        cout<<endl;
    }

    // ========== COUNT MOVIES ==========

    void countMovies()
    {
        system("cls");

        ifstream file("watchlist.txt");

        string line;

        int count = 0;

        while(getline(file, line))
        {
            count++;
        }

        file.close();

        cout<<"====================================\n";
        cout<<"         TOTAL MOVIES               \n";
        cout<<"====================================\n\n";

        cout<<"Total Movies : "<<count<<endl<<endl;
    }

    // ========== MAIN MENU ==========

    void MainMenu()
    {
        while(true)
        {
            system("cls");
            system("color 0E");

            cout<<"====================================\n";
            cout<<"      MOVIE WATCHLIST SYSTEM        \n";
            cout<<"====================================\n\n";

            cout<<"1. Add Movie\n";
            cout<<"2. Show Movies\n";
            cout<<"3. Search Movie\n";
            cout<<"4. Delete Movie\n";
            cout<<"5. Count Movies\n";
            cout<<"6. Exit\n\n";

            cout<<"Choose Any Option : ";

            char choice = getch();

            switch(choice)
            {
                case '1':
                    addMovie();
                    break;

                case '2':
                    showMovies();
                    break;

                case '3':
                    searchMovie();
                    break;

                case '4':
                    deleteMovie();
                    break;

                case '5':
                    countMovies();
                    break;

                case '6':

                    cout<<"\nThank You...\n";

                    exit(0);

                default:

                    cout<<"\nInvalid Choice...\n";
            }

            cout<<"\nPress Any Key To Continue...";
            getch();
        }
    }
};

// ========== MAIN FUNCTION ==========

/*int main()
{
    MovieWatchList mwl;

    mwl.MainMenu();

    return 0;
}*/
