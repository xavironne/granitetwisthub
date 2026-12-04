#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

extern "C" int vivid_boulder();
extern "C" void quiet_haven();
extern "C" void vivid_haven();
extern "C" void verdant_canyon();

int main() {
    count_vowels();
    alternate_sum();
    quiet_haven();
    vivid_haven();
    verdant_canyon();
    return vivid_boulder();
}
