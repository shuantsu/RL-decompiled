/* sub_14115d320 @ 0x14115d320
 * 423 bytes, 9 blocks, 94 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14115d320(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14115d320 sub_14115d320 (423 bytes)
// likely: that there is no result (heuristic)
void sub_14115d320(void *a1)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v13, *v14, *v15, *v16, *v18, *v19, *v20;
    uint64_t v2, v7, v12, v17;

    v1 = a1 + 32;
    v2 = 16;
    do {
        v3 = v1 - 32;
        *(uint128_u *)v3 = v_add32x4(v_lshr32x4(*(uint128_u *)v3, 4), u128(0x100000001, 0x100000001));
        v4 = v1 - 16;
        *(uint128_u *)v4 = v_add32x4(v_lshr32x4(*(uint128_u *)v4, 4), u128(0x100000001, 0x100000001));
        *(uint128_u *)v1 = v_add32x4(v_lshr32x4(*(uint128_u *)v1, 4), u128(0x100000001, 0x100000001));
        v5 = v1 + 16;
        *(uint128_u *)v5 = v_add32x4(v_lshr32x4(*(uint128_u *)v5, 4), u128(0x100000001, 0x100000001));
        v1 = v1 + 64;
        v2 = v2 - 1;
    } while (v2 != 0);
    v6 = a1 + 1056;
    v7 = 16;
    do {
        v8 = v6 - 32;
        *(uint128_u *)v8 = v_add32x4(v_lshr32x4(*(uint128_u *)v8, 4), u128(0x100000001, 0x100000001));
        v9 = v6 - 16;
        *(uint128_u *)v9 = v_add32x4(v_lshr32x4(*(uint128_u *)v9, 4), u128(0x100000001, 0x100000001));
        *(uint128_u *)v6 = v_add32x4(v_lshr32x4(*(uint128_u *)v6, 4), u128(0x100000001, 0x100000001));
        v10 = v6 + 16;
        *(uint128_u *)v10 = v_add32x4(v_lshr32x4(*(uint128_u *)v10, 4), u128(0x100000001, 0x100000001));
        v6 = v6 + 64;
        v7 = v7 - 1;
    } while (v7 != 0);
    v11 = a1 + 2080;
    v12 = 16;
    do {
        v13 = v11 - 32;
        *(uint128_u *)v13 = v_add32x4(v_lshr32x4(*(uint128_u *)v13, 4), u128(0x200000002, 0x200000002));
        v14 = v11 - 16;
        *(uint128_u *)v14 = v_add32x4(v_lshr32x4(*(uint128_u *)v14, 4), u128(0x200000002, 0x200000002));
        *(uint128_u *)v11 = v_add32x4(v_lshr32x4(*(uint128_u *)v11, 4), u128(0x200000002, 0x200000002));
        v15 = v11 + 16;
        *(uint128_u *)v15 = v_add32x4(v_lshr32x4(*(uint128_u *)v15, 4), u128(0x200000002, 0x200000002));
        v11 = v11 + 64;
        v12 = v12 - 1;
    } while (v12 != 0);
    v16 = a1 + 3104;
    v17 = 16;
    do {
        v18 = v16 - 32;
        *(uint128_u *)v18 = v_add32x4(v_lshr32x4(*(uint128_u *)v18, 4), u128(0x200000002, 0x200000002));
        v19 = v16 - 16;
        *(uint128_u *)v19 = v_add32x4(v_lshr32x4(*(uint128_u *)v19, 4), u128(0x200000002, 0x200000002));
        *(uint128_u *)v16 = v_add32x4(v_lshr32x4(*(uint128_u *)v16, 4), u128(0x200000002, 0x200000002));
        v20 = v16 + 16;
        *(uint128_u *)v20 = v_add32x4(v_lshr32x4(*(uint128_u *)v20, 4), u128(0x200000002, 0x200000002));
        v16 = v16 + 64;
        v17 = v17 - 1;
    } while (v17 != 0);
    return;
}
