#include <iostream>

using namespace std;

int main()
{
    string name;
    long int isbn_input;
    char gender;
    int choice;
    int take_give;
    int exit;

    //TELL if you are a student or teacher

    while(true)
    {
        cout << " Are u a student or teacher...\n\tPress 1 for student...\n\tPress 2 for teacher\n";
        cin >> choice;

        if(choice==1||choice==2)
        {
            break;
            
        }
        else
        {
            cout << "INVALID INPUT!!!\n";
        }
    }

    //student name input 

    if( choice == 1)
    {
        cout << "Enter name : ";
        cin >> name;
        while(true)
        {
            cout << "Enter gender : ";
            cin >> gender;
            if(gender == 'M' || gender == 'F')
            {
                break;
            }
            else
            {
                cout << "INVALID INPUT!!!\n";
            }
        }
    }

    //Book names in array

    string book_title[7]=
    {
        "Physics for Scientists and Engineers: A Strategic Approach with Modern Physics",
        "Starting Out with C++: Early Objects",
        "Linear Algebra and Its Applications, 4th Edition",
        "Fundamentals of Physics, 6th Edition",
        "Discrete Mathematics with Applications",
        "C++ Programming: Program Design Including Data Structures",
        "Thomas' Calculus (13th Edition)"
    };

    long int isbn[7] = {134092503,134400240,321385179,471320005,495391328,1337117560,9332582041};
    int count[7]={4,4,4,4,4,4,4};

    //display

    while (true)
    {
        
        system("clear");

        cout << " Do you want to exit?\n Press 0 for no\n";
        cin >> exit;
        if(exit)
        {
            cout << " The program will exit now!!!\n";
            cin.ignore();
            cin.ignore();
            system("clear");
            break;
        }


        if(choice == 1)
        {
            cout << "USER :: STUDENT gender (" << gender <<") NAME -> " << name << endl ;
        }
        if(choice == 2)
        {
            cout << "USER :: TEACHER\n";
        }

        cout << "\t\t<===================================================================================================>";
        for(int i=0; i<7; i++)
        {
            cout << "\n\t\t----------------------------------------------------------------------------------------------------\n";
            cout << "\t\tBOOK : " << book_title[i] << endl;
            cout << "\t\tNumber of copies in library : "<< count[i] <<"\t\tISBN : " << isbn[i] << endl;
            cout << "\t\t-----------------------------------------------------------------------------------------------------\n";
        }
        cout << "\t\t<===================================================================================================>\n";
        cout << "Enter ISBN : ";
        cin >> isbn_input;
        
        //Searching book

        for (int  i = 0; i < 7; i++)
        {
            if(isbn_input==isbn[i])
            {
                while(true)
                {
                    cout << "Do you want to:\n1. Take this book\n2. Donate or return this book\n";
                    cin >> take_give;

                    if(take_give==1)
                    {
                        if(count[i]==1)
                        {
                            cout << "Sorry only one book left\n";
                            continue;
                        }
                        else
                        {
                            count[i]--;
                        }
                        break;
                    }
                    if(take_give==2)
                    {
                        cout << "Thanks for donating the book\n";
                        count[i]++;
                        break;
                    }
                    else
                    {
                        cout << "INVALID INPUT!!!\n";
                        continue;
                    }
                }

                break;
            }
            if(i==6)
            {
                if (isbn[6] != isbn_input)
                {
                    cout << "BOOK NOT FOUND\n";
                    cin.ignore();
                    cin.ignore();
                    system("clear");
                }
            }
        }

        system("clear");
        cin.ignore();

    }

}
