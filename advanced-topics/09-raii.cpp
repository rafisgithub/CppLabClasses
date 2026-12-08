#include <fstream>
#include <iostream>
#include <string>

class ScopedFile {
public:
    explicit ScopedFile(const std::string& path) : file{path} {
        if (!file) {
            throw std::runtime_error{"could not open file"};
        }
    }

    ~ScopedFile() {
        file.close();
        std::cout << "File closed automatically\n";
    }

    void write(std::string_view text) {
        file << text;
    }

private:
    std::ofstream file;
};

int main() {
    try {
        ScopedFile output{"raii-output.txt"};
        output.write("Resource managed by an RAII object\n");
    } catch (const std::exception& error) {
        std::cerr << "Error: " << error.what() << '\n';
    }
}
