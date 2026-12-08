#include <iostream>
#include <utility>
#include <vector>

class StringBuffer {
public:
    StringBuffer() = default;

    explicit StringBuffer(const char* text) {
        std::cout << "Copying text\n";
        value = text;
    }

    StringBuffer(StringBuffer&& other) noexcept
        : value{std::move(other.value)} {
        std::cout << "Moving owned string\n";
    }

    StringBuffer& operator=(StringBuffer&&) noexcept = default;

    [[nodiscard]] const std::string& get() const noexcept { return value; }

private:
    std::string value;
};

int main() {
    StringBuffer source{"temporary resources are moved when possible"};
    StringBuffer destination{std::move(source)};

    std::cout << destination.get() << '\n';

    std::vector<StringBuffer> buffers;
    buffers.reserve(1);
    buffers.emplace_back("emplaced directly");
}
