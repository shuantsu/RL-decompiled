/* sub_14115d220 @ 0x14115d220
 * 234 bytes, 8 blocks, 58 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14115d220(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14115d220 sub_14115d220 (234 bytes)
// likely: that there is no result (heuristic)
void sub_14115d220(void *a1, uint64_t a2, uint32_t a3)
{
    uint128_t v1, v7, v10;
    uint64_t v2, v4, v6, v9, v14;
    void *v3, *v5, *v8, *v11, *v12, *v13;

    v1 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    if ((uint64_t)a1 > a2 + 1020 || (uint64_t)a1 + 1020 < a2) {
        v2 = a2 - (uint64_t)a1;
        v3 = a1 + 16;
        v4 = 16;
        do {
            v5 = v3 - 16;
            v6 = v2 + (uint64_t)v3;
            v7 = *(uint128_u *)v6;
            v8 = v3 + 64;
            *(uint128_u *)v5 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)(v6 - 16), *(uint128_u *)v5), 5), v1);
            v9 = v2 + (uint64_t)v8;
            v10 = *(uint128_u *)(v9 - 48);
            *(uint128_u *)v3 = v_add32x4(v_lshr32x4(v_add32x4(v7, *(uint128_u *)v3), 5), v1);
            v11 = v3 + 16;
            *(uint128_u *)v11 = v_add32x4(v_lshr32x4(v_add32x4(v10, *(uint128_u *)v11), 5), v1);
            v12 = v3 + 32;
            *(uint128_u *)v12 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)(v9 - 32), *(uint128_u *)v12), 5), v1);
            v3 = v8;
            v4 = v4 - 1;
        } while (v4 != 0);
        return;
    }
    v13 = a1;
    v14 = 256;
    do {
        *(uint32_u *)v13 = ((*(uint32_u *)(v13 + (a2 - (uint64_t)a1)) + *(uint32_u *)v13) >> 5) + a3;
        v13 = v13 + 4;
        v14 = v14 - 1;
    } while (v14 != 0);
    return;
}
