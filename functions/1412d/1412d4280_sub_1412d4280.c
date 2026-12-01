/* sub_1412d4280 @ 0x1412d4280
 * 875 bytes, 12 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fc5e10 g_141fc5e10 read|addr|indexed 1
 * interface:
 *   signature: void sub_1412d4280(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d4280 sub_1412d4280 (875 bytes)
// likely: that there is no result (heuristic)
void sub_1412d4280(void *a1, int32_t a2, uint64_t a3, int32_t a4)
{
    int32_t v1, v2, v3, v10;
    void *v4, *v7, *v12, *v15, *v17, *v18;
    int64_t v5, v8;
    uint32_t v6;
    uint8_t v9, v13, v16;
    uint64_t v11, v14, v19;

    *(uint8_t *)a1 = 0;
    v1 = a2 < 129 ? a2 : 128;
    v2 = a4 > 0 ? a4 : 1024;
    v3 = v2 > 1024 ? 1024 : v2;
    if (v1 >= 1) {
        v4 = a1;
        v5 = v1;
        do {
            *(uint8_t *)v4 = *(uint8_t *)(v4 + (a3 - (uint64_t)a1));
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = *(uint8_t *)(a1 + v1 - 1);
    if (v1 <= 127) {
        v7 = a1;
        v8 = v1;
        do {
            v9 = *(uint8_t *)(g_141fc5e10 + (uint8_t)(*(uint8_t *)v7 + v6));
            *(uint8_t *)(a1 + v8) = v9;
            v8 = v8 + 1;
            v7 = v7 + 1;
            v6 = v9;
        } while (v8 < 128);
    }
    v10 = (v3 + 7) >> 3;
    v11 = 128 - v10;
    v12 = a1 + v11;
    v13 = *(uint8_t *)(g_141fc5e10 + (ashr32(255, (uint8_t)((uint32_t)-v3 & 7)) & (uint64_t)*(uint8_t *)v12));
    *(uint8_t *)v12 = v13;
    if (v10 != 128) {
        v14 = v13;
        do {
            v15 = v12 - 1;
            v16 = *(uint8_t *)(g_141fc5e10 + (*(uint8_t *)(v12 + v10 - 1) ^ v14));
            *(uint8_t *)v15 = v16;
            v12 = v15;
            v14 = v16;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v17 = a1 + 126;
    v18 = a1 + 252;
    v19 = 2;
    do {
        *(uint32_u *)v18 = ((uint32_t)*(uint8_t *)(v17 + 1) << 8) | *(uint8_t *)v17;
        *(uint32_u *)(v18 - 4) = ((uint32_t)*(uint8_t *)(v17 - 1) << 8) | *(uint8_t *)(v17 - 2);
        *(uint32_u *)(v18 - 8) = ((uint32_t)*(uint8_t *)(v17 - 3) << 8) | *(uint8_t *)(v17 - 4);
        *(uint32_u *)(v18 - 12) = ((uint32_t)*(uint8_t *)(v17 - 5) << 8) | *(uint8_t *)(v17 - 6);
        *(uint32_u *)(v18 - 16) = ((uint32_t)*(uint8_t *)(v17 - 7) << 8) | *(uint8_t *)(v17 - 8);
        *(uint32_u *)(v18 - 20) = ((uint32_t)*(uint8_t *)(v17 - 9) << 8) | *(uint8_t *)(v17 - 10);
        *(uint32_u *)(v18 - 24) = ((uint32_t)*(uint8_t *)(v17 - 11) << 8) | *(uint8_t *)(v17 - 12);
        *(uint32_u *)(v18 - 28) = ((uint32_t)*(uint8_t *)(v17 - 13) << 8) | *(uint8_t *)(v17 - 14);
        *(uint32_u *)(v18 - 32) = ((uint32_t)*(uint8_t *)(v17 - 15) << 8) | *(uint8_t *)(v17 - 16);
        *(uint32_u *)(v18 - 36) = ((uint32_t)*(uint8_t *)(v17 - 17) << 8) | *(uint8_t *)(v17 - 18);
        *(uint32_u *)(v18 - 40) = ((uint32_t)*(uint8_t *)(v17 - 19) << 8) | *(uint8_t *)(v17 - 20);
        *(uint32_u *)(v18 - 44) = ((uint32_t)*(uint8_t *)(v17 - 21) << 8) | *(uint8_t *)(v17 - 22);
        *(uint32_u *)(v18 - 48) = ((uint32_t)*(uint8_t *)(v17 - 23) << 8) | *(uint8_t *)(v17 - 24);
        *(uint32_u *)(v18 - 52) = ((uint32_t)*(uint8_t *)(v17 - 25) << 8) | *(uint8_t *)(v17 - 26);
        *(uint32_u *)(v18 - 56) = ((uint32_t)*(uint8_t *)(v17 - 27) << 8) | *(uint8_t *)(v17 - 28);
        *(uint32_u *)(v18 - 60) = ((uint32_t)*(uint8_t *)(v17 - 29) << 8) | *(uint8_t *)(v17 - 30);
        *(uint32_u *)(v18 - 64) = ((uint32_t)*(uint8_t *)(v17 - 31) << 8) | *(uint8_t *)(v17 - 32);
        *(uint32_u *)(v18 - 68) = ((uint32_t)*(uint8_t *)(v17 - 33) << 8) | *(uint8_t *)(v17 - 34);
        *(uint32_u *)(v18 - 72) = ((uint32_t)*(uint8_t *)(v17 - 35) << 8) | *(uint8_t *)(v17 - 36);
        *(uint32_u *)(v18 - 76) = ((uint32_t)*(uint8_t *)(v17 - 37) << 8) | *(uint8_t *)(v17 - 38);
        *(uint32_u *)(v18 - 80) = ((uint32_t)*(uint8_t *)(v17 - 39) << 8) | *(uint8_t *)(v17 - 40);
        *(uint32_u *)(v18 - 84) = ((uint32_t)*(uint8_t *)(v17 - 41) << 8) | *(uint8_t *)(v17 - 42);
        *(uint32_u *)(v18 - 88) = ((uint32_t)*(uint8_t *)(v17 - 43) << 8) | *(uint8_t *)(v17 - 44);
        *(uint32_u *)(v18 - 92) = ((uint32_t)*(uint8_t *)(v17 - 45) << 8) | *(uint8_t *)(v17 - 46);
        *(uint32_u *)(v18 - 96) = ((uint32_t)*(uint8_t *)(v17 - 47) << 8) | *(uint8_t *)(v17 - 48);
        *(uint32_u *)(v18 - 100) = ((uint32_t)*(uint8_t *)(v17 - 49) << 8) | *(uint8_t *)(v17 - 50);
        *(uint32_u *)(v18 - 104) = ((uint32_t)*(uint8_t *)(v17 - 51) << 8) | *(uint8_t *)(v17 - 52);
        *(uint32_u *)(v18 - 108) = ((uint32_t)*(uint8_t *)(v17 - 53) << 8) | *(uint8_t *)(v17 - 54);
        *(uint32_u *)(v18 - 112) = ((uint32_t)*(uint8_t *)(v17 - 55) << 8) | *(uint8_t *)(v17 - 56);
        *(uint32_u *)(v18 - 116) = ((uint32_t)*(uint8_t *)(v17 - 57) << 8) | *(uint8_t *)(v17 - 58);
        *(uint32_u *)(v18 - 120) = ((uint32_t)*(uint8_t *)(v17 - 59) << 8) | *(uint8_t *)(v17 - 60);
        *(uint32_u *)(v18 - 124) = ((uint32_t)*(uint8_t *)(v17 - 61) << 8) | *(uint8_t *)(v17 - 62);
        v17 = v17 - 64;
        v18 = v18 - 128;
        v19 = v19 - 1;
    } while (v19 != 0);
    return;
}
