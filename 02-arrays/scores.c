#include <stdio.h>
#include <cs50.h>

void example1(void) {

    int score1 = 72;
    int score2 = 73;
    int score3 = 33;

    printf("Average: %f\n", (score1 + score2 + score3) / (float) 3); // it could also be 3.0 to give a float output
}

void example2(void) {

    int scores[3]; // this gives it 12 bytes, cause int takes 4 bytes, 3 of those is 12
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;

    printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / (float) 3);
}

void example3(void) {

    // a loop can reduce the redundent of asking user input for each array index element value
    const int N = 3;
    // use upper cased N casue it's constant. this variable also helps to make the code cleaner by only needing to update variable in one location
    int scores[N];

    for (int i = 0; i < N; i++) {
        scores[i] = get_int("Score: ");
    }

    printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / (float) 3);
}


// average() function, C has to pass the length, unlike Python, it doesn't have len()
float average(int length, int numbers[]) {
    // use a for loop to add up the sum
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += numbers[i];
    }
    return (float) sum / length; // (float) can be placed in front of sum or length, either one works, cause both are int
}

void example4(void) {
    // make a average() function instead of manually typing each index

    const int N = 3;
    int scores[N];

    for (int i = 0; i < N; i++) {
        scores[i] = get_int("Score: ");
    }

    printf("Average: %f\n", average(N, scores)); // user average() function here
}

int main(void) {
    example1();
    example2();
    example3();
    example4();
    return 0;
}
