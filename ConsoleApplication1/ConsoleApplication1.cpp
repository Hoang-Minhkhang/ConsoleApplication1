// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <string>
using namespace std; 

int main()
{
    string username;
    cout << "Please Enter Username and password for use :  ";
    cin >> username;
    cout << endl;
    string password;
    cout << "Please Enter Password : ";
    cin >> password;
    cout << endl;
    char ch; 
  
    bool chk = false;
    // clear the console on Windows
    std::system("cls");
    if ((username == "MinhKhang1995" && password == "123456987@admin") ||
        (username == "Administrator" && password == "123456987@admin") ||
        (username == "Test" && password == "test@123") ||
        (username == "TurboLines" && password == "TurboLines@123") ||
        (username == "User1005" && password == "123456987"))
    {
        chk = true; 
        cout << "Welcome to the system command  " << username << "!" << endl;
        cout << "Please enter a command (type 'exit' to quit): (Copyright by MinhKhang https://github.com/Hoang-Minhkhang/ ) >>>" << endl ;
    }
    else {
        cout << "Password is incorrect " << endl;
        return 1 ;
    }
	while (chk) {
		
        string command; 
        cout << "%Command% >";
        cin >> command; 
       
		if (command == "exit") {
			cout << "Exiting the program. Goodbye!" << endl;
			break;
		}
        else if (command == "cls") {
            system("cls"); 
        }
		else if (command == "dir") {
			system("dir");
		}
		else if (command == "date") {
			system("date /t");
		}
		else if (command == "time") {
			system("time /t");
		}
        else if (command == "whoami") {
            cout << "You are logged in as: " << username << endl;
        }
		else if (command == "help") {
			cout << "Available commands:" << endl;
			cout << "  exit - Exit the program" << endl;
			cout << "  cls - Clear the console" << endl;
			cout << "  dir - List directory contents" << endl;
			cout << "  date - Display the current date" << endl;
			cout << "  time - Display the current time" << endl;
			cout << "  whoami - Display the current username" << endl;
			cout << "  help - Display this help message" << endl;
			cout << "  Application1 - Open the GitHub repository for Application1" << endl;
		}
        else if (command == "Application3") {
            cout << "Opening repository in your default browser..." << endl;
            // Open the GitHub repository in the default browser on Windows
            system("start \"\" \"https://github.com/Hoang-Minhkhang/Application3\"");
        }
		else {
			cout << "You entered WRONG command: " << command << endl;
		}
        cout << endl; 
	}


}

