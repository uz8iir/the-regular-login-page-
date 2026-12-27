#include <iostream>
#include <windows.h>
using namespace std ;
void clearScreen() {
    std::cout << "\033[2J\033[H" << std::flush;
}
void password(string &setpassword, string &setusername){
    int min = 1, max = 3;
    string password , username;
    cout << "ENTER YOUR LOGIN DETAIL \n "<< endl;

    cout << " WHAT IS YOUR USERNAME "<< endl;
    getline (cin >> ws, username );
    cout << "WHAT IS YOUR PASSWORD  "<< endl;
    getline (cin >> ws, password );

    while(password != setpassword || setusername != username) {
        min ++;
        if(min >= max){

        cout << "too many tries "<< endl;
              break ;

        }
        cout << "EITHER USERNAME OR PASSWORD IS WORNG !! *TRY AGAIN * "<< endl;
           clearScreen();

        Sleep(2000);
        // this_thread::sleep_for(chrono::seconds(2));   i dont know why isnt this wotking but ill try again for now im going for sleep for function
            cout << "enter correct username "<< endl;
        cin >> username ;
        cout << "enter the correct password "<< endl;
        cin >> password ;
        }
        
        if(password == setpassword && setusername == username ){


            cout << "WELCOME TO HOME PAGE "<< endl;
    }
}


int main  ()
{
    string setusername, setpassword ;
    cout << "SET YOUR USERNAME "<< endl;
getline (cin >> ws, setusername );
cout <<  "SET YOUR PASSWORD "<< endl;
getline (cin >> ws, setpassword );
 clearScreen();

password(setpassword, setusername);
// cout << " this si the file where i create something new regarding array hopefully inshllah '"<< endl;

}