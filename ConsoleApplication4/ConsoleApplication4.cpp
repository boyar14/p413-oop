
#include <iostream>
#include <string>
#include <vector>

class Book {
private:
    std::string author;
    std::string title;
    std::string publisher;
    int year;
    int pages;

public:
    explicit Book(const std::string& author, const std::string& title,
        const std::string& publisher, int year, int pages)
        : author(author), title(title), publisher(publisher), year(year), pages(pages) {}

    std::string getAuthor() const { return author; }
    std::string getTitle() const { return title; }
    std::string getPublisher() const { return publisher; }
    int getYear() const { return year; }
    int getPages() const { return pages; }

    void display() const {
        std::cout << "Автор: " << author << "\n"
            << "Название: " << title << "\n"
            << "Издательство: " << publisher << "\n"
            << "Год: " << year << "\n"
            << "Страниц: " << pages << "\n\n";
    }
};
class Worker {
private:
    std::string fullName;
    std::string position;
    int yearOfEmployment;
    double salary;

public:
    explicit Worker(const std::string& fullName, const std::string& position,
        int yearOfEmployment, double salary)
        : fullName(fullName), position(position),
        yearOfEmployment(yearOfEmployment), salary(salary) {}

    std::string getFullName() const { return fullName; }
    std::string getPosition() const { return position; }
    int getYearOfEmployment() const { return yearOfEmployment; }
    double getSalary() const { return salary; }

    void display() const {
        std::cout << "ФИО: " << fullName << "\n"
            << "Должность: " << position << "\n"
            << "Год поступления: " << yearOfEmployment << "\n"
            << "Зарплата: " << salary << "\n\n";
    }
};

int main() {
    setlocale(LC_ALL, "RU");
    std::vector<Book> books = {
        Book("Толстой Л.Н.", "Война и мир", "Эксмо", 1869, 1225),
        Book("Достоевский Ф.М.", "Преступление и наказание", "Азбука", 1866, 671),
        Book("Толстой Л.Н.", "Анна Каренина", "Эксмо", 1877, 864),
        Book("Пушкин А.С.", "Евгений Онегин", "Советский писатель", 1833, 224),
    };

    
    std::string authorSearch = "Толстой Л.Н.";
    std::cout << "Книги автора " << authorSearch << ":\n";
    for (const auto& book : books) {
        if (book.getAuthor() == authorSearch) {
            book.display();
        }
    }

    
    std::string publisherSearch = "Эксмо";
    std::cout << "Книги издательства " << publisherSearch << ":\n";
    for (const auto& book : books) {
        if (book.getPublisher() == publisherSearch) {
            book.display();
        }
    }

    
    int yearSearch = 1850;
    std::cout << "Книги, выпущенные после " << yearSearch << " года:\n";
    for (const auto& book : books) {
        if (book.getYear() > yearSearch) {
            book.display();
        }
    }

    
    
