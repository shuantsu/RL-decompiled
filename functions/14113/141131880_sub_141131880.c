/* sub_141131880 @ 0x141131880
 * 234 bytes, 8 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141131880(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141131980_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141131880 sub_141131880 (234 bytes)
// likely: that there is no result (heuristic)
void sub_141131880(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v8, v13;
    void *v2, *v4, *v7, *v10, *v11, *v12;
    uint128_t v6, v9;

    if ((uint64_t)a1 > a2 + 1020 || (uint64_t)a1 + 1020 < a2) {
        v1 = a2 - (uint64_t)a1;
        v2 = a1 + 16;
        v3 = 16;
        do {
            v4 = v2 - 16;
            v5 = v1 + (uint64_t)v2;
            v6 = *(uint128_u *)v5;
            v7 = v2 + 64;
            *(uint128_u *)v4 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)(v5 - 16), *(uint128_u *)v4), 5), u128(0x100000001, 0x100000001));
            v8 = v1 + (uint64_t)v7;
            v9 = *(uint128_u *)(v8 - 48);
            *(uint128_u *)v2 = v_add32x4(v_lshr32x4(v_add32x4(v6, *(uint128_u *)v2), 5), u128(0x100000001, 0x100000001));
            v10 = v2 + 16;
            *(uint128_u *)v10 = v_add32x4(v_lshr32x4(v_add32x4(v9, *(uint128_u *)v10), 5), u128(0x100000001, 0x100000001));
            v11 = v2 + 32;
            *(uint128_u *)v11 = v_add32x4(v_lshr32x4(v_add32x4(*(uint128_u *)(v8 - 32), *(uint128_u *)v11), 5), u128(0x100000001, 0x100000001));
            v2 = v7;
            v3 = v3 - 1;
        } while (v3 != 0);
        return;
    }
    v12 = a1;
    v13 = 256;
    do {
        *(uint32_u *)v12 = ((*(uint32_u *)(v12 + (a2 - (uint64_t)a1)) + *(uint32_u *)v12) >> 5) + 1;
        v12 = v12 + 4;
        v13 = v13 - 1;
    } while (v13 != 0);
    return;
}
