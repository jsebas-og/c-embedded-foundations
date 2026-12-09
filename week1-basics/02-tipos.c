/*Esta es mi segunda prueba del primer dia, la idea es completar los 8 tipos de tamaños*/
#include <stdint.h>
#include <stdio.h>
#include <inttypes.h>


int main(void) {
    int8_t  s8 = -100;
    uint8_t u8 = 255;

    printf("int8_t:    %zu bytes | valor = %" PRId8  "\n", sizeof(s8), s8);
    printf("uint8_t:   %zu bytes | valor = %" PRIu8  "\n", sizeof(u8), u8);

    int16_t  s16 = -3000;
    uint16_t u16 =  6000;

    printf("int16_t:   %zu bytes | valor = %" PRId16 "\n", sizeof(s16), s16);
    printf("uint16_t:  %zu bytes | valor = %" PRIu16 "\n", sizeof(u16), u16);

    int32_t  s32 = -5500;
    uint32_t u32 = 8000;

    printf("int32_t: %zu bytes | valor = %" PRId32 "\n", sizeof(s32), s32);
    printf("uint32_t %zu bytes | valor = %" PRIu32  "\n", sizeof(u32), u32);

    int64_t  s64 = -12000;
    uint64_t u64 =  16000;

    printf("int64_t: %zu bytes  | valor = %" PRId64  "\n",  sizeof(s64), s64);
    printf("uint64_t: %zu bytes | valor = %" PRIu64 "\n",   sizeof(u64), u64);

    u8 = u8 + 1;
        printf("Overflow uint8_t (255 + 1) = %" PRIu8 "\n", u8);

    return 0;
}
