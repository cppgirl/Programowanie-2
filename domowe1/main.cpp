#include <fstream>
#include <iostream>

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

void reverseLines() {
    std::fstream inputFile("dataFile_1.txt", std::fstream::in);
    std::fstream outputFile("reversedLines_1.txt", std::fstream::out);
    std::string line = "";
    char c = inputFile.get();
    inputFile.seekg(0, std::fstream::end);
    int size = inputFile.tellg();
    int startLineIndex = 0;
    int endLineIndex = 0;
    inputFile.seekg(0, std::fstream::beg);

    while (endLineIndex < size) {
        do {
            inputFile.get(c);
            endLineIndex += 1;
        } while (endLineIndex < size && c != '\n');

        for (int i = endLineIndex - 1; i >= startLineIndex; i -= 1) {
            inputFile.seekg(i, std::fstream::beg);
            inputFile.get(c);
            outputFile << c;
        }

        outputFile << '\n';

        endLineIndex += 1;
        startLineIndex = endLineIndex;
    }

    outputFile.close();
    inputFile.close();
}

void divideFile() {
    std::fstream inputFile("dataFile_1.txt", std::fstream::in);
    std::fstream outputFile1("serie1.txt", std::fstream::out);
    std::fstream outputFile2("serie2.txt", std::fstream::out);
    inputFile.seekg(0, std::fstream::end);
    int size = inputFile.tellg();
    inputFile.seekg(0, std::fstream::beg);
    char c = ' ';

    for (int i = 1; i < size / 2; i += 1) {
        inputFile.seekg(i, std::fstream::beg);
        inputFile.get(c);
        outputFile1 << c;
    }

    for (int i = size / 2; i < size; i += 1) {
        inputFile.seekg(i, std::fstream::beg);
        inputFile.get(c);
        outputFile2 << c;
    }

    inputFile.close();
    outputFile1.close();
    outputFile2.close();
}

int main() {
    // WriteToFile();
    // PrintFile();
    // reverseFile();
    // reverseLines();
    // divideFile();

    return 0;
}
