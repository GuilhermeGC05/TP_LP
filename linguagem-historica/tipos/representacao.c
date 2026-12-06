/* Tema 8 - Representacao dos tipos (C89): bytes de int e float, endianness, wrap-around */
#include <stdio.h>
#include <string.h>
#include <limits.h>

static void dump(const char *nome, const void *p, size_t n)
{
    const unsigned char *b = (const unsigned char *)p;
    size_t i;
    printf("%-12s:", nome);
    for (i = 0; i < n; i++) printf(" %02x", b[i]);
    printf("\n");
}

int main(void)
{
    int a = 1, m = -1;
    unsigned int u = UINT_MAX, bits;
    float f = 1.0f;

    dump("int 1", &a, sizeof a);
    dump("int -1", &m, sizeof m);
    dump("float 1.0f", &f, sizeof f);
    printf("endianness: %s\n", *(unsigned char *)&a == 1 ? "little-endian" : "big-endian");
    printf("complemento de dois? %s (C89 deixa a representacao com sinal a cargo da implementacao)\n",
           ((-1 & 3) == 3) ? "sim" : "nao");

    if (sizeof(float) == sizeof(unsigned int)) {
        memcpy(&bits, &f, sizeof bits);
        printf("bits de 1.0f = 0x%08x (IEEE 754 binary32 seria 0x3f800000)\n", bits);
    }
    u += 1;
    printf("UINT_MAX + 1 = %u  (unsigned: wrap-around DEFINIDO pelo padrao)\n", u);
    printf("INT_MAX = %d ; INT_MAX + 1 seria comportamento INDEFINIDO (nao executado aqui)\n", INT_MAX);
    return 0;
}
