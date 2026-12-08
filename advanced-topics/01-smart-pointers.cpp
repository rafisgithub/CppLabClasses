#include <iostream>
#include <memory>

class Resource {
public:
    explicit Resource(const char* name) : name_{name} {
        std::cout << "Created " << name_ << '\n';
    }

    ~Resource() {
        std::cout << "Destroyed " << name_ << '\n';
    }

    void use() const {
        std::cout << "Using " << name_ << '\n';
    }

private:
    const char* name_;
};

int main() {
    // unique_ptr: exactly one owner
    auto unique = std::make_unique<Resource>("unique resource");
    unique->use();

    // shared_ptr: multiple owners of the same resource
    auto shared = std::make_shared<Resource>("shared resource");
    auto secondOwner = shared;
    std::cout << "Owners: " << shared.use_count() << '\n';

    secondOwner.reset();
    std::cout << "Owners after reset: " << shared.use_count() << '\n';
}
