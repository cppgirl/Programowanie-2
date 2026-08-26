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
int main() {
    WriteToFile();
    PrintFile();

    return 0;
}
