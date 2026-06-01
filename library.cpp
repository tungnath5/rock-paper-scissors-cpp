#include<iostream>
#include<vector>
using namespace std;
class Books{
    public:
    vector<string>storage = {"Godaan","Kite_Runner"};
    bool linearsearch (string target){
        for(int i=0; i < storage.size(); i++){
            if(storage [i] == target){
                return true;
            }
        }
        return false;
        }
    void addBook(string newBook){
        storage.push_back(newBook);
    }
    void removeBook(string target){
        for (int i=0; i<storage.size();i++){
            if (storage[i] == target){
            storage.erase(storage.begin() + i);
            return ;
        }        
        }
        cout << "Book not found"<< endl;
    }
};
class Members{
    public:
    vector<string>details = {"Arjun","Ashi"};
    bool linearsearch (string target){
        for (int i =0; i < details.size(); i++){
            if (details[i] == target){
                return true;
            }
        }
        return false;
    }
    void addMember(string newmemb){
        details.push_back(newmemb);
    }
    void removeMember(string target){
        for (int i = 0; i < details.size(); i++){
            if (details[i] == target){
                details.erase(details.begin()+ i);
                return ;
            }
        }
            cout << "Member not found"<< endl;
        
    }
};
class Library{
    public:
    Books booksection;
    Members membersection;
    vector <pair<string,string>>issuedRecords;
    void issueBook (string membername, string bookname){
        if(membersection.linearsearch(membername) && booksection.linearsearch(bookname)){
            issuedRecords.push_back({membername, bookname});
            cout << membername << " has been issued: " << bookname << endl;
        }
        else { 
            cout << "Member or Book not found" << endl;
        }
    }
    void viewRecords(){
        if (issuedRecords.empty()){
            cout << "No records found." << endl;
            return;
        }
        cout << "\n--- Issued Records---\n";
        for (auto& record : issuedRecords){
            cout << record.first << " -> " << record.second << endl;
        }
    }
};  
    int main(){
       Library lib;
       int choice;
        do{
            cout << "\n----Library Menu----\n";
            cout << "1. Check Member\n";
            cout << "2. Add Member\n";
            cout << "3. Remove Member\n";
            cout << "4. Check Book\n";
            cout << "5. Add Book\n";
            cout << "6. Remove Book\n";
            cout << "7. Issue Book\n";
            cout << "8. View Issued Record\n";
            cout << "0. Exit\n";
            cout << "Enter Choice: ";
            cin >> choice;
            cin.ignore();

            string name, book;
            switch(choice){
                case 1:
                cout << "Enter Member name: "; getline (cin,name);
                cout << (lib.membersection.linearsearch(name) ? "Member found.": "Member not found.") << endl;
                break;
                case 2:
                cout << "Enter Member name: "; getline (cin,name);
                lib.membersection.addMember(name);
                cout << "Member Registered." << endl;
                break;
                case 3:
                cout << "Enter Member name: "; getline (cin,name);
                lib.membersection.removeMember(name);
                cout << "Member's registeration cancelled:" << endl;
                break;
                case 4:
                cout << "Enter Book name: "; getline (cin,book);
                cout << (lib.booksection.linearsearch(book) ? "Book found.": "Book not found.") << endl;
                break;
                case 5:
                cout << "Enter Book name: "; getline (cin,book);
                lib.booksection.addBook(book);
                cout << "Book added:" << endl;
                break;
                case 6:
                cout << "Enter Book name: "; getline (cin,book);
                lib.booksection.removeBook(book);
                cout << "Book removed:" << endl;
                break;
                case 7:
                cout << "Enter Member name: "; getline (cin, name);
                cout << "Enter Book name: "; getline (cin, book);
                lib.issueBook(name, book);
                break;
                case 8:
                lib.viewRecords();
                break;
                case 0:
                cout << "Exiting:"<< endl;
                break;
                default:
                cout << "Invalid choice:";
            }
        } while ( choice !=0);
        return 0;

    }
