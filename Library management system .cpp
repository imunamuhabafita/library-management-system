
#include <iostream>
#include <string>

using namespace std;

const int MAX = 100;

struct Librarian {
    string id;
    string name;
    string email;
    string phone;
};

struct Book {
    string title;
    string author;
    int pages;
    double price;
    bool available;
};

int main() {
    bool isAfaanOromo = false;
    int langOption;

    cout << "Please Select language / Maaloo Afaan filadhaa:\n";
    cout << "1. English\n2. Afaan Oromoo\n";
    cout << "Your choice / Filannoo keessan: ";
    cin >> langOption;
    cin.ignore(1000, '\n');

    if (langOption == 2) isAfaanOromo = true;

    Librarian librarians[MAX];
    Book books[MAX];
    int librarianCount = 0;
    int bookCount = 0;

    while (true) {
        cout << (isAfaanOromo ?
            "\n1. Odeeffannoo Ogeessa Mana kitaabaa Galmeessi\n"
            "2. Odeeffannoo Kitaabaa Galmeessi\n"
            "3. Odeeffannoo Ogeessa mana kitaabaa Barbaadi / Agarsiisi / Haaromsi / Balleessi\n"
            "4. Odeeffannoo Kitaabaa Barbaadi / Agarsiisi / Haaromsi / Balleessi\n"
            "5. Kitaaba Ergifachuu / Deebisuu\n"
            "6. Bahi\n"
            "Maaloo filannoo keessan galchaaa: "
            :
            "\n1. Register Librarian Information\n"
            "2. Register Book Information\n"
            "3. Search / Display / Update / Delete Librarian Information\n"
            "4. Search / Display / Update / Delete Book Information\n"
            "5. Borrow / Return Books\n"
            "6. Exit\n"
            "Please enter Your choice: "
        );

        int choice;
        cin >> choice;
        cin.ignore(1000, '\n');

        if (choice == 1) {
            if (librarianCount >= MAX) {
                cout << (isAfaanOromo ? "Ogeessota mana kitaabaaa dabaluun hin danda'amu.\n" : "Cannot add more librarians.\n");
                continue;
            }
            cout << (isAfaanOromo ? "ID Ogeessa Mana Kitaabaa: " : "Librarian ID: ");
            getline(cin, librarians[librarianCount].id);
            cout << (isAfaanOromo ? "Maqaa Ogeessa Mana Kitaabaa: " : "Librarian Name: ");
            getline(cin, librarians[librarianCount].name);
            cout << (isAfaanOromo ? "Imeelii Ogeessa Mana Kitaabaa: " : "Librarian Email: ");
            getline(cin, librarians[librarianCount].email);
            cout << (isAfaanOromo ? "Bilbila Ogeessa Mana Kitaabaa: " : "Librarian Phone: ");
            getline(cin, librarians[librarianCount].phone);
            librarianCount++;
            cout << (isAfaanOromo ? "Galmeen Ogeessaa milkaa'inaan taasifameera.\n" : "Librarian registered successfully.\n");

        } else if (choice == 2) {
            if (bookCount >= MAX) {
                cout << (isAfaanOromo ? "Kitaaba kanaa olitti dabaluun hin danda'amu.\n" : "Cannot register more books.\n");
                continue;
            }
            cout << (isAfaanOromo ? "Mata-duree Kitaabaa: " : "Book Title: ");
            getline(cin, books[bookCount].title);
            cout << (isAfaanOromo ? "Barreessaa Kitaabaa: " : "Author: ");
            getline(cin, books[bookCount].author);
            cout << (isAfaanOromo ? "Baayyina Fuulaa Kitaabaa: " : "Number of Pages: ");
            cin >> books[bookCount].pages;
            cout << (isAfaanOromo ? "Gatii Kitaabaa: " : "Book Price: ");
            cin >> books[bookCount].price;
            cin.ignore(1000, '\n');
            books[bookCount].available = true;
            bookCount++;
            cout << (isAfaanOromo ? "Galmeen kitaabaa milkaa'inaan taasifameera.\n" : "Book registered successfully.\n");

        } else if (choice == 3) {
            cout << (isAfaanOromo ?
                "1. Barbaadi\n2. Agarsiisi\n3. Haaromsi\n4. Balleessi\nMaaloo Filannoo keessan galchaa: " :
                "1. Search\n2. Display\n3. Update\n4. Delete\nPlease enter Your choice: ");
            int libChoice;
            cin >> libChoice;
            cin.ignore(1000, '\n');

            if (libChoice == 1) {
                string id;
                cout << (isAfaanOromo ? "ID Ogeessa barbaaduu feetanii galchaa: " : "Enter Librarian ID to search: ");
                getline(cin, id);
                bool found = false;
                for (int i = 0; i < librarianCount; ++i) {
                    if (librarians[i].id == id) {
                        cout << (isAfaanOromo ? "\nID: " : "\nID: ") << librarians[i].id
                             << (isAfaanOromo ? "\nMaqaa: " : "\nName: ") << librarians[i].name
                             << (isAfaanOromo ? "\nImeelii: " : "\nEmail: ") << librarians[i].email
                             << (isAfaanOromo ? "\nBilbila: " : "\nPhone: ") << librarians[i].phone << "\n";
                        found = true;
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Ogeessi kun hin argamne.\n" : "Librarian not found.\n");

            } else if (libChoice == 2) {
                if (librarianCount == 0) {
                    cout << (isAfaanOromo ? "Ogeessi mana kitaabaa hin galmoofne.\n" : "No librarians registered.\n");
                }
                for (int i = 0; i < librarianCount; ++i) {
                    cout << (isAfaanOromo ? "\nID: " : "\nID: ") << librarians[i].id
                         << (isAfaanOromo ? "\nMaqaa: " : "\nName: ") << librarians[i].name
                         << (isAfaanOromo ? "\nImeelii: " : "\nEmail: ") << librarians[i].email
                         << (isAfaanOromo ? "\nBilbila: " : "\nPhone: ") << librarians[i].phone << "\n";
                }

            } else if (libChoice == 3) {
                string id;
                cout << (isAfaanOromo ? "ID Ogeessa haaromsuu barbaaddanii galchaa: " : "Enter Librarian ID to update: ");
                getline(cin, id);
                bool found = false;
                for (int i = 0; i < librarianCount; ++i) {
                    if (librarians[i].id == id) {
                        cout << (isAfaanOromo ? "Maqaa haaraa: " : "New Name: ");
                        getline(cin, librarians[i].name);
                        cout << (isAfaanOromo ? "Imeelii haaraa: " : "New Email: ");
                        getline(cin, librarians[i].email);
                        cout << (isAfaanOromo ? "Bilbila haaraa: " : "New Phone: ");
                        getline(cin, librarians[i].phone);
                        found = true;
                        cout << (isAfaanOromo ? "Odeeffannoon Ogeessa mana kitaabaa milkaa'inaan haaromfameera.\n" : "Librarian updated successfully.\n");
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Ogeessi kun hin argamne.\n" : "Librarian not found.\n");

            } else if (libChoice == 4) {
                string id;
                cout << (isAfaanOromo ? "ID Ogeessa balleessu barbaaddanii galchaa: " : "Enter Librarian ID to delete: ");
                getline(cin, id);
                bool found = false;
                for (int i = 0; i < librarianCount; ++i) {
                    if (librarians[i].id == id) {
                        for (int j = i; j < librarianCount - 1; ++j) {
                            librarians[j] = librarians[j + 1];
                        }
                        librarianCount--;
                        found = true;
                        cout << (isAfaanOromo ? "Ogeessi kun milkaa'inaan balleefameera.\n" : "Librarian deleted successfully.\n");
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Ogeessi kun hin argamne.\n" : "Librarian not found.\n");
            }


        } else if (choice == 4) {
            cout << (isAfaanOromo ?
                "1. Barbaadi\n2. Agarsiisi\n3. Haaromsi\n4. Balleessi\nMaaloo Filannoo keessan galchaa: " :
                "1. Search\n2. Display\n3. Update\n4. Delete\nPlease enter Your choice: ");
            int bookChoice;
            cin >> bookChoice;
            cin.ignore(1000, '\n');

            if (bookChoice == 1) {
                string title;
                cout << (isAfaanOromo ? "Mata-duree Kitaabaa barbaaduu feetanii galchaa: " : "Enter Book Title you want to search: ");
                getline(cin, title);
                bool found = false;
                for (int i = 0; i < bookCount; ++i) {
                    if (books[i].title == title) {
                        cout << (isAfaanOromo ? "\nMata-duree: " : "\nTitle: ") << books[i].title
                             << (isAfaanOromo ? "\nBarreessaa: " : "\nAuthor: ") << books[i].author
                             << (isAfaanOromo ? "\nFuulaa: " : "\nPages: ") << books[i].pages
                             << (isAfaanOromo ? "\nGatii: " : "\nPrice: ") << books[i].price
                             << (isAfaanOromo ? "\nNi Argama: " : "\nAvailable: ") << (books[i].available ? (isAfaanOromo ? "Eeyyee" : "Yes") : (isAfaanOromo ? "Lakki" : "No")) << "\n";
                        found = true;
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Kitaabni kun hin argamne.\n" : "Book not found.\n");

            } else if (bookChoice == 2) {
                if (bookCount == 0) {
                    cout << (isAfaanOromo ? "Kitaabni tokko iyyuu hin galmoofne.\n" : "No books registered.\n");
                }
                for (int i = 0; i < bookCount; ++i) {
                    cout << (isAfaanOromo ? "\nMata-duree: " : "\nTitle: ") << books[i].title
                         << (isAfaanOromo ? "\nBarreessaa: " : "\nAuthor: ") << books[i].author
                         << (isAfaanOromo ? "\nFuulaa: " : "\nPages: ") << books[i].pages
                         << (isAfaanOromo ? "\nGatii: " : "\nPrice: ") << books[i].price
                         << (isAfaanOromo ? "\nNi Argama: " : "\nAvailable: ") << (books[i].available ? (isAfaanOromo ? "Eeyyee" : "Yes") : (isAfaanOromo ? "Lakki" : "No")) << "\n";
                }

            } else if (bookChoice == 3) {
                string title;
                cout << (isAfaanOromo ? "Mata-duree kitaabaa haaromsuu barbaaddanii galchaa: " : "Enter Book Title you want to update: ");
                getline(cin, title);
                bool found = false;
                for (int i = 0; i < bookCount; ++i) {
                    if (books[i].title == title) {
                        cout << (isAfaanOromo ? "Barreessaa haaraa: " : "New Author: ");
                        getline(cin, books[i].author);
                        cout << (isAfaanOromo ? "Fuulaa haaraa: " : "New Number of Pages: ");
                        cin >> books[i].pages;
                        cout << (isAfaanOromo ? "Gatii haaraa: " : "New Price: ");
                        cin >> books[i].price;
                        cin.ignore(1000, '\n');
                        found = true;
                        cout << (isAfaanOromo ? "Kitaabni kun milkaa'inaan haaromfameera.\n" : "Book updated successfully.\n");
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Kitaabni hin argamne.\n" : "Book not found.\n");

            } else if (bookChoice == 4) {
                string title;
                cout << (isAfaanOromo ? "Mata-duree kitaabaa balleessu barbaaddanii galchaa: " : "Enter Book Title to delete: ");
                getline(cin, title);
                bool found = false;
                for (int i = 0; i < bookCount; ++i) {
                    if (books[i].title == title) {
                        for (int j = i; j < bookCount - 1; ++j) {
                            books[j] = books[j + 1];
                        }
                        bookCount--;
                        found = true;
                        cout << (isAfaanOromo ? "Kitaabni kun milkaa'inaan balleeffameera.\n" : "Book deleted successfully.\n");
                        break;
                    }
                }
                if (!found) cout << (isAfaanOromo ? "Kitaabni hin argamne.\n" : "Book not found.\n");
            }

        } else if (choice == 5) {
            cout << (isAfaanOromo ? "1. Ergisi\n2. Deebifadhu\nFilannoo: " : "1. Borrow\n2. Return\nChoice: ");
            int action;
            cin >> action;
            cin.ignore(1000, '\n');

            string title;
            cout << (isAfaanOromo ? "Mata-duree kitaabaa galchaa: " : "Enter book title: ");
            getline(cin, title);
            bool found = false;
            for (int i = 0; i < bookCount; ++i) {
                if (books[i].title == title) {
                    found = true;
                    if (action == 1) {
                        if (!books[i].available) {
                            cout << (isAfaanOromo ? "Kitaabni kun ammaaf hin jiruu.\n" : "Book is currently unavailable.\n");
                        } else {
                            books[i].available = false;
                            cout << (isAfaanOromo ? "Kitaabni kun milkaa'inaan ergifameera.\n" : "Book borrowed successfully.\n");
                        }
                    } else if (action == 2) {
                        if (books[i].available) {
                            cout << (isAfaanOromo ? "Kitaabni kun hin ergifamne.\n" : "Book was not borrowed.\n");
                        } else {
                            books[i].available = true;
                            cout << (isAfaanOromo ? "Kitaabni milkaa'inaan deebi'eera.\n" : "Book returned successfully.\n");
                        }
                    }
                    break;
                }
            }
            if (!found) cout << (isAfaanOromo ? "Kitaabni hin argamne.\n" : "Book not found.\n");

        } else if (choice == 6) {
            cout << (isAfaanOromo ? "Galmee irraa baatanii jirtu.\n" : "You have exited the system.\n");
            break;
        }
    }

    return 0;
}
