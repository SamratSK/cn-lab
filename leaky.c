/*
 * Leaky Bucket Congestion Control
 * Samrat S K (1BM24CS253)
 */
#include <stdio.h>

#define MAX_SECONDS 25

/* Prompt for an integer; returns 0 on bad input or a value below `lowest`. */
static int read_value(const char *prompt, int *out, int lowest)
{
    printf("%s\n", prompt);
    return scanf("%d", out) == 1 && *out >= lowest;
}

/* One clock tick: accept the arrival, drop the overflow, leak the rest. */
static void tick(int second, int arrived, int capacity, int rate, int *stored)
{
    int dropped = 0;

    *stored += arrived;
    if (*stored > capacity) {
        dropped = *stored - capacity;
        *stored = capacity;
    }

    int sent = *stored < rate ? *stored : rate;
    *stored -= sent;

    printf("%d\t %d\t\t%d\t\t%d\t\t %d\n", second, arrived, sent, *stored, dropped);
}

int main(void)
{
    int capacity, rate, seconds, arrivals[MAX_SECONDS];
    int stored = 0, t;

    printf("=== Leaky Bucket | Samrat S K | 1BM24CS253 ===\n\n");

    if (!read_value("Enter the bucket size:", &capacity, 0) ||
        !read_value("Enter the processing rate:", &rate, 1) ||
        !read_value("Enter the number of seconds you want to simulate:", &seconds, 0) ||
        seconds > MAX_SECONDS) {
        printf("Invalid input.\n");
        return 1;
    }

    for (t = 0; t < seconds; t++) {
        printf("Enter the size of the packet entering at %d sec:\n", t + 1);
        if (scanf("%d", &arrivals[t]) != 1 || arrivals[t] < 0) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\nSecond | Packet Received | Packet Sent | Packet Left | Dropped\n");
    printf("--------------------------------------------------------------\n");

    for (t = 0; t < seconds; t++)
        tick(t + 1, arrivals[t], capacity, rate, &stored);

    /* No more arrivals: keep leaking until the bucket is empty. */
    for (; stored > 0; t++)
        tick(t + 1, 0, capacity, rate, &stored);

    return 0;
}
