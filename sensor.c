#include <stdio.h>

#define SAMPLING_RATE 32
#define BUFFER_SIZE 960

float ppg_buffer[BUFFER_SIZE];
int buffer_index = 0;

void add_sample(float value) {
    ppg_buffer[buffer_index] = value;
    buffer_index = (buffer_index + 1) % BUFFER_SIZE;
}

float get_average() {
    float sum = 0;
    for (int i = 0; i < BUFFER_SIZE; i++) {
        sum += ppg_buffer[i];
    }
    return sum / BUFFER_SIZE;
}

int main() {
    for (int i = 0; i < 100; i++) {
        add_sample((float)i * 1.5);
    }
    printf("Average: %f\n", get_average());
    return 0;
}
