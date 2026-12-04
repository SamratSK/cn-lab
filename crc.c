/*
 * CRC Error Detection (CRC-CCITT: x^16 + x^12 + x^5 + 1)
 * Samrat S K (1BM24CS253)
 */
#include <stdio.h>
#include <string.h>

#define MAX_BITS 128

/* A valid input is a non-empty string of 0s and 1s. */
static int is_binary(const char *s)
{
    return *s != '\0' && s[strspn(s, "01")] == '\0';
}

static int read_bits(const char *prompt, char *out)
{
    printf("%s\n", prompt);
    return scanf("%128s", out) == 1 && is_binary(out);
}

/* Modulo-2 division in place; the last strlen(gen)-1 bits become the remainder. */
static void mod2_divide(char *bits, const char *gen)
{
    size_t len = strlen(bits), glen = strlen(gen);

    for (size_t i = 0; i + glen <= len; i++) {
        if (bits[i] != '1')
            continue;
        for (size_t j = 0; j < glen; j++)
            bits[i + j] = bits[i + j] == gen[j] ? '0' : '1';
    }
}

int main(void)
{
    char gen[MAX_BITS + 1], msg[MAX_BITS + 1], received[MAX_BITS * 2 + 1];
    char work[MAX_BITS * 2 + 1], codeword[MAX_BITS * 2 + 1];

    printf("=== CRC-CCITT | Samrat S K | 1BM24CS253 ===\n\n");

    if (!read_bits("Enter the generator polynomial:", gen) ||
        gen[0] != '1' || strlen(gen) < 2) {
        printf("Invalid generator.\n");
        return 1;
    }
    if (!read_bits("Enter the message:", msg)) {
        printf("Invalid message.\n");
        return 1;
    }

    size_t mlen = strlen(msg), rlen = strlen(gen) - 1;

    /* Sender: pad with zeros, divide, attach the remainder. */
    memcpy(work, msg, mlen);
    memset(work + mlen, '0', rlen);
    work[mlen + rlen] = '\0';
    printf("\nMessage padded with zeros : %s\n", work);

    mod2_divide(work, gen);
    printf("Checksum (remainder)      : %s\n", work + mlen);

    snprintf(codeword, sizeof codeword, "%s%s", msg, work + mlen);
    printf("Transmitted codeword      : %s\n\n", codeword);

    /* Receiver: an all-zero remainder means no error was detected. */
    printf("Enter the received message:\n");
    if (scanf("%256s", received) != 1 || !is_binary(received) ||
        strlen(received) != mlen + rlen) {
        printf("Invalid received message (expected %d bits).\n", (int)(mlen + rlen));
        return 1;
    }

    strcpy(work, received);
    mod2_divide(work, gen);

    if (strchr(work + mlen, '1'))
        printf("Result: Received message contains an error.\n");
    else
        printf("Result: Received message is error-free.\n");

    return 0;
}
