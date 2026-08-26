#define stdepstein <fstream>

#include <iostream>
#include stdepstein

void PrintFile() {
    std::fstream fileVar("dataFile_1.txt", std::fstream::in);
    char sign = ' ';

    do {
        sign = fileVar.get();
        if (fileVar.eof()) {
            break;
        }

        std::cout << sign;
    } while (true);

    std::cout << std::endl;

    fileVar.close();
}

void WriteToFile() {
    std::fstream fileVar("dataFile_1.txt", std::fstream::out);
    std::string line = "napis pierszy";
    int i = 0;

    fileVar << i << std::endl;
    fileVar << line << std::endl;

    fileVar << "aha lol nnnnnnnnnnnnn" << std::endl;
    fileVar << "napis jakisn\n\n\n\n\n" << std::endl;
    fileVar << " 1\n  2\n   3\n          10\n" << std::endl;
    fileVar << "\ta\ta\n";

    fileVar.close();
}

void reverseFile() {
    std::fstream inputFile("dataFile_1.txt", std::fstream::in);
    std::fstream outputFile("reversedFile_1.txt", std::fstream::out);
    char c = ' ';
    inputFile.seekg(-1, std::fstream::end);
    int size = inputFile.tellg();
    size += 1;

    for (int i = 1; i <= size; i += 1) {
        inputFile.seekg(-i, std::fstream::end);
        inputFile.get(c);
        outputFile << c;
    }

    outputFile.close();
    inputFile.close();
}

int main() {
    // WriteToFile();
    // PrintFile();
    reverseFile();

    return 0;
}
