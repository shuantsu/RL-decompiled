/* sub_14180b2e0 @ 0x14180b2e0
 * 110 bytes, 4 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14180b2e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180b5c0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14180b2e0 sub_14180b2e0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_14180b2e0(uint64_t a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2;

    if (a2 != a3) {
        v1 = a2 + 20;
        v2 = a4 + 20;
        for (;;) {
            *(uint32_u *)a4 = *(uint32_u *)(v1 - 20);
            a4 = a4 + 40;
            *(uint32_u *)(v2 - 16) = *(uint32_u *)(v1 - 16);
            *(uint32_u *)(v2 - 12) = *(uint32_u *)(v1 - 12);
            *(uint32_u *)(v2 - 8) = *(uint32_u *)(v1 - 8);
            *(uint32_u *)(v2 - 4) = *(uint32_u *)(v1 - 4);
            *(uint32_u *)v2 = *(uint32_u *)v1;
            *(uint32_u *)(v2 + 4) = *(uint32_u *)(v1 + 4);
            *(uint32_u *)(v2 + 8) = *(uint32_u *)(v1 + 8);
            *(uint32_u *)(v2 + 12) = *(uint32_u *)(v1 + 12);
            *(uint32_u *)(v2 + 16) = *(uint32_u *)(v1 + 16);
            if ((uint64_t)v1 + 20 != (uint64_t)a3) {
                v1 = v1 + 40;
                v2 = v2 + 40;
            } else {
                break;
            }
        }
    }
    return (uint64_t)a4;
}
