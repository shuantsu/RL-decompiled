/* sub_1417d9840 @ 0x1417d9840
 * 78 bytes, 4 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417d9840(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d7250_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417d9840 sub_1417d9840 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d9840(uint64_t a1, void *a2, void *a3, void *a4)
{
    void *v1;

    while (a2 != a3) {
        *(uint128_u *)a4 = *(uint128_u *)a2;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)(a4 + 32) = *(uint128_u *)(a2 + 32);
        *(uint128_u *)(a4 + 48) = *(uint128_u *)(a2 + 48);
        v1 = a2 + 72;
        *(uint64_u *)(a4 + 64) = *(uint64_u *)(a2 + 64);
        a4 = a4 + 72;
        a2 = v1;
    }
    return (uint64_t)a4;
}
