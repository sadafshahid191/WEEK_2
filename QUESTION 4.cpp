#include <stdio.h>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    struct Time t1, t2, diff;

    
    printf("Enter first time (HH MM SS): ");
    scanf("%d %d %d", &t1.hours, &t1.minutes, &t1.seconds);

    
    printf("Enter second time (HH MM SS): ");
    scanf("%d %d %d", &t2.hours, &t2.minutes, &t2.seconds);

    
    if (t2.seconds < t1.seconds) {
        t2.seconds += 60;
        t2.minutes--;
    }
    diff.seconds = t2.seconds - t1.seconds;

    
    if (t2.minutes < t1.minutes) {
        t2.minutes += 60;
        t2.hours--;
    }
    diff.minutes = t2.minutes - t1.minutes;

   
    diff.hours = t2.hours - t1.hours;

    
    printf("\nTime Difference = %d:%d:%d\n",
           diff.hours, diff.minutes, diff.seconds);

    return 0;
}
