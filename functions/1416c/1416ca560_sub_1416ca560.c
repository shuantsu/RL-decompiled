/* sub_1416ca560 @ 0x1416ca560
 * 46 bytes, 5 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ca560(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ca560 sub_1416ca560 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca560(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    while (*(uint64_u *)a2 != a3) {
        v2 = *(ptr_u *)a4;
        if (v2 == v1) break;
        *(uint16_u *)v2 = *(uint8_t *)*(uint64_u *)a2;
        *(uint64_u *)a4 = *(uint64_u *)a4 + 2;
        *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
    }
    return;
}
