#include <stdio.h>
int main() {
    char input_date[] = "25/04/2026";
    int day, month, year;
    const char *months[] = {
        "", "Jan", "Feb", "Mar", "Apr", "May", "Jun", 
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };
    if (sscanf(input_date, "%d/%d/%d", &day, &month, &year) == 3) {
        if (month >= 1 && month <= 12) {
            printf("Original Date: %s\n", input_date);
            printf("Formatted Date: %02d-%s-%d\n", day, months[month], year);
        } else {
            printf("Error: Invalid month value.\n");
        }
    } else {
        printf("Error: Invalid date format input.\n");
    }
    return 0;
}
