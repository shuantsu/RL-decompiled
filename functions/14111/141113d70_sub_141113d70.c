/* sub_141113d70 @ 0x141113d70
 * 77 bytes, 3 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141113d70(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141114a60_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141113d70 sub_141113d70 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141113d70(void *a1)
{
    uint64_t v1;

    *(uint32_u *)(a1 + 256) = 0xffffffff;
    v1 = 2;
    do {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)(a1 + 16) = 0;
        *(uint128_u *)(a1 + 32) = 0;
        *(uint128_u *)(a1 + 48) = 0;
        *(uint128_u *)(a1 + 64) = 0;
        *(uint128_u *)(a1 + 80) = 0;
        *(uint128_u *)(a1 + 96) = 0;
        *(uint128_u *)(a1 + 112) = 0;
        a1 = a1 + 128;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
