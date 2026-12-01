/* sub_141145f80 @ 0x141145f80
 * 303 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423985c0 g_1423985c0 read 4
 *   0x1423985c4 g_1423985c4 read 4
 *   0x142519dd4 g_142519dd4 read 4
 * interface:
 *   signature: void sub_141145f80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141145f80 sub_141145f80 (303 bytes)
// likely: that there is no result (heuristic)
void sub_141145f80(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v12, v13;
    uint128_t v4, v5, v6, v11;
    void *v7, *v9, *v14;
    uint64_t v8, v10, v15;

    v1 = *(uint32_u *)&g_1423985c0 + 1;
    if ((uint64_t)a1 > a2 + 1020 || (uint64_t)a1 + 1020 < a2) {
        v2 = *(uint32_u *)&g_142519dd4;
        v3 = *(uint32_u *)&g_1423985c4;
        v4 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
        v5 = ((uint128_t)v3 << 96) | (((uint128_t)v3 << 64) | (((uint64_t)v3 << 32) | v3));
        v6 = v_add32x4(v5, v5);
        v7 = a1 + 16;
        v8 = 32;
        do {
            v9 = v7 - 16;
            v10 = a2 - (uint64_t)a1 + (uint64_t)v7;
            v11 = *(uint128_u *)v10;
            *(uint128_u *)v9 = v_add32x4(v_lshr32x4(v_add32x4(v_add32x4(v_add32x4(*(uint128_u *)(v10 - 16), *(uint128_u *)v9), v6), u128(0x100000001, 0x100000001)), (uint64_t)v1), v4);
            *(uint128_u *)v7 = v_add32x4(v_lshr32x4(v_add32x4(v_add32x4(v_add32x4(v11, *(uint128_u *)v7), v6), u128(0x100000001, 0x100000001)), (uint64_t)v1), v4);
            v7 = v7 + 32;
            v8 = v8 - 1;
        } while (v8 != 0);
        return;
    }
    v12 = *(uint32_u *)&g_142519dd4;
    v13 = *(uint32_u *)&g_1423985c4 << 1;
    v14 = a1;
    v15 = 256;
    do {
        *(uint32_u *)v14 = ((*(uint32_u *)v14 + 1 + (*(uint32_u *)(v14 + (a2 - (uint64_t)a1)) + v13)) >> ((uint8_t)v1 & 0x1f)) + v12;
        v14 = v14 + 4;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
