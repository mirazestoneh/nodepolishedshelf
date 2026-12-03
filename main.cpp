#include <string>
#include <vector>

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

extern "C" int vivid_kite();
extern "C" void quiet_maple();
extern "C" void quiet_beacon();

int main() {
    min_of_two();
    sum_squares();
    quiet_maple();
    quiet_beacon();
    return vivid_kite();
}
