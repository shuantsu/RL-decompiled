/* sub_1412b3d90 @ 0x1412b3d90
 * 148 bytes, 8 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412b3d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412b3d90 sub_1412b3d90 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3d90(void *a1, void *a2, void *a3)
{
    uint64_t v1, v9;
    uint128_t v2, v3, v4, v5, v6, v7;
    void *v8;

    v1 = (uint64_t)a1 + 60;
    if ((uint64_t)a1 > (uint64_t)a3 + 60 || v1 < (uint64_t)a3) {
        if ((uint64_t)a1 > (uint64_t)a2 + 60 || v1 < (uint64_t)a2) {
            v2 = *(uint128_u *)(a2 + 16);
            v3 = *(uint128_u *)(a3 + 16);
            *(uint128_u *)a1 = v_sub32x4(*(uint128_u *)a2, *(uint128_u *)a3);
            v4 = *(uint128_u *)(a2 + 32);
            v5 = *(uint128_u *)(a3 + 32);
            *(uint128_u *)(a1 + 16) = v_sub32x4(v2, v3);
            v6 = *(uint128_u *)(a2 + 48);
            v7 = *(uint128_u *)(a3 + 48);
            *(uint128_u *)(a1 + 32) = v_sub32x4(v4, v5);
            *(uint128_u *)(a1 + 48) = v_sub32x4(v6, v7);
            return;
        }
    }
    v8 = a3;
    v9 = 16;
    do {
        *(uint32_u *)(a1 - (uint64_t)a3 + (uint64_t)v8) = *(uint32_u *)(a2 - (uint64_t)a3 + (uint64_t)v8) - *(uint32_u *)v8;
        v8 = v8 + 4;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}
