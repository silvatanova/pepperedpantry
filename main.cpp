#include <string>
#include <vector>

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void vector_max() {
    std::vector<int> values;
    values.push_back(11);
    values.push_back(29);
    values.push_back(7);
    int best = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        if (values[i] > best) best = values[i];
    }
    (void)best;
}

extern "C" int quiet_summit();
extern "C" void cedar_cove();
extern "C" void hidden_boulder();
extern "C" void eager_thicket();
extern "C" void still_haven();

int main() {
    double_value();
    vector_max();
    cedar_cove();
    hidden_boulder();
    eager_thicket();
    still_haven();
    return quiet_summit();
}
