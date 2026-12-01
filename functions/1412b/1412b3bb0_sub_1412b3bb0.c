/* sub_1412b3bb0 @ 0x1412b3bb0
 * 158 bytes, 3 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1412b3bb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b3bb0 sub_1412b3bb0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3bb0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7;
    uint128_t v3, v4, v8, v9;
    uint64_t v5;
    void *v10;

    v1 = a2 * 0xfffffff;
    v2 = a2 * 0xffffffe;
    v3 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v4 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v5 = 0;
    do {
        v6 = v5 + 4;
        v7 = (uint32_t)v5 + 8;
        v8 = v_eq32x4(v_add32x4(((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        v9 = v_eq32x4(v_add32x4(((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6)), u128(0x300000002, 0x100000000)), u128(0x800000008, 0x800000008));
        *(uint128_u *)a1 = v_add32x4((~v8 & v3) | (v8 & v4), *(uint128_u *)a1);
        v10 = a1 + 16;
        *(uint128_u *)v10 = v_add32x4((~v9 & v3) | (v9 & v4), *(uint128_u *)v10);
        v5 = v7;
        a1 = a1 + 32;
    } while (v7 < 16);
    return;
}
