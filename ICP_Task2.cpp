#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string bookTitle;
    int bookID;
    string authorName;
    int copies;
    float pricePerCopy;

public:
    void setBook(string, int, string, int, float);
    void displayBook();
    int getCopies();
    float calculateTotalPrice(int);
};
void Book::setBook(string title, int id, string author, int c, float price){
    bookTitle = title;
    bookID = id;
    authorName = author;
    copies = c;
    pricePerCopy = price;
}
void Book::displayBook(){
    cout << "Book Title: " << bookTitle << endl;
    cout << "Book ID: " << bookID << endl;
    cout << "Author Name: " << authorName << endl;
    cout << "Available Copies: " << copies << endl;
    cout << "Price per Copy: " << pricePerCopy << endl;
}
int Book::getCopies(){
    return copies;
}
float Book::calculateTotalPrice(int buyCopies){
    return buyCopies * pricePerCopy;
}
int main(){
    Book b1, b2, b3;

    b1.setBook("C book", 101, "Muhammad Huzaifa", 15, 1200);
    b2.setBook("Calculus", 202, "Hamza Mustafa", 10, 1500);
    b3.setBook("Data Structures", 203, "Musa", 8, 950);

    cout << "--- First Book ---" << endl;
    b1.displayBook();
    cout << "Copies in Stock: " << b1.getCopies() << endl;
    cout << "Total Price for 3 copies: " << b1.calculateTotalPrice(3) << endl << endl;

    cout << "--- Second Book ---" << endl;
    b2.displayBook();
    cout << "Copies in Stock: " << b2.getCopies() << endl;
    cout << "Total Price for 2 copies: " << b2.calculateTotalPrice(2) << endl << endl;

    cout << "--- Third Book ---" << endl;
    b3.displayBook();
    cout << "Copies in Stock: " << b3.getCopies() << endl;
    cout << "Total Price for 4 copies: " << b3.calculateTotalPrice(4) << endl;

    return 0;
}