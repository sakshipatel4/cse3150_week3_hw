#include <iostream>
#include <cstring>
#include <stdexcept>

// Function prototypes
void addStudent(const char* name, double gpa, char* names[], double gpas[], int& size, int capacity);
void updateGPA(double* gpaPtr, double newGpa);
void printStudent(const char* name, const double& gpa);
double averageGPA(const double gpas[], int size);

void addStudent(const char* name, double gpa, char* names[], double gpas[], int& size, int capacity) {
    if (size >= capacity) {
        throw "List full";
    }
    
    // Allocate memory for the new name
    char* newName = new char[strlen(name) + 1];
    strcpy(newName, name);
    
    names[size] = newName;
    gpas[size] = gpa;
    size++;
}

void updateGPA(double* gpaPtr, double newGpa) {
    if (gpaPtr != nullptr) {
        *gpaPtr = newGpa;
    }
}

void printStudent(const char* name, const double& gpa) {
    std::cout << "Student: " << name << ", GPA: " << gpa << std::endl;
}

double averageGPA(const double gpas[], int size) {
    if (size == 0) {
        throw "No students";
    }
    
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += gpas[i];
    }
    return sum / size;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./program <capacity>" << std::endl;
        return 1;
    }

    int capacity = std::stoi(argv[1]);
    char** names = new char*[capacity];
    double* gpas = new double[capacity];
    int size = 0;

    int choice;
    do {
        std::cout << "Choose from the menu option\n";
	std::cout << "Menu:\n";
        std::cout << "1. Add student\n";
        std::cout << "2. Update GPA\n";
        std::cout << "3. Print all students\n";
        std::cout << "4. Compute average GPA\n";
        std::cout << "5. Quit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                try {
                    if (size >= capacity) {
                        throw "List full";
                    }
                    
                    char name[100];
                    double gpa;
                    
                    std::cout << "Enter student name: ";
                    std::cin.ignore();
                    std::cin.getline(name, 100);
                    
                    std::cout << "Enter GPA: ";
                    std::cin >> gpa;
                    
                    addStudent(name, gpa, names, gpas, size, capacity);
                    std::cout << "Student added successfully!" << std::endl;
                } catch (const char* msg) {
                    std::cout << "Error: " << msg << std::endl;
                }
                break;
            }
            case 2: {
                if (size == 0) {
                    std::cout << "No students to update" << std::endl;
                    break;
                }
                
                std::cout << "Select student index (0 to " << size - 1 << "): ";
                int index;
                std::cin >> index;
                
                if (index < 0 || index >= size) {
                    std::cout << "Invalid index" << std::endl;
                    break;
                }
                
                double newGpa;
                std::cout << "Enter new GPA: ";
                std::cin >> newGpa;
                
                updateGPA(&gpas[index], newGpa);
                std::cout << "GPA updated successfully!" << std::endl;
                break;
            }
            case 3: {
                if (size == 0) {
                    std::cout << "No students to display" << std::endl;
                    break;
                }
                
                for (int i = 0; i < size; i++) {
                    printStudent(names[i], gpas[i]);
                }
                break;
            }
            case 4: {
                try {
                    double avg = averageGPA(gpas, size);
                    std::cout << "Average GPA: " << avg;
                    std::cout << " (rounded: " << static_cast<int>(avg) << ")" << std::endl;
                } catch (const char* msg) {
                    std::cout << "Error: " << msg << std::endl;
                }
                break;
            }
            case 5: {
                std::cout << "Goodbye!" << std::endl;
                break;
            }
            default: {
                std::cout << "Invalid choice" << std::endl;
            }
        }
    } while (choice != 5);

    // Free allocated memory
    for (int i = 0; i < size; i++) {
        delete[] names[i];
    }
    delete[] names;
    delete[] gpas;

    return 0;
}
