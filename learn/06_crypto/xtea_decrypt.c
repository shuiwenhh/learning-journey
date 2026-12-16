// #include <stdio.h>
// #include <stdint.h>

// #define ROUNDS 32
// #define DELTA  289739793u          

// uint32_t KEY[4] = {429459223u, 537200643u, 537462290u, 537006083u};
// uint32_t CIPHER[6] = {
//     0xC474145E, 0x39D42171, 0xF527A9EB,
//     0xE32AB90A, 0x3F5BD7F7, 0xD673678C
// };
// void xtea_decrypt(uint32_t *v0, uint32_t *v1)
// {
//     uint32_t sum = DELTA * ROUNDS;   
//     int i;

//     for (i = 0; i < ROUNDS; i++) {
//         *v1 -= (((*v0 << 4) ^ (*v0 >> 5)) + *v0) ^ (sum + KEY[(sum >> 11) & 3]);
//         sum -= DELTA;
//         *v0 -= (((*v1 << 4) ^ (*v1 >> 5)) + *v1) ^ (sum + KEY[sum & 3]);
//     }
// }

// int main(void)
// {
//     int i;
//     unsigned char *p = (unsigned char *)CIPHER;
//     for (i = 4; i >= 0; i--) {
//         xtea_decrypt(&CIPHER[i], &CIPHER[i + 1]);
//     }
//     for (i = 0; i < 24; i++) {
//         putchar(p[i]);
//     }
//     putchar('\n');
//     return 0;
// }



