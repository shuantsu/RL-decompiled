/* sub_141223e10 @ 0x141223e10
 * 33 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a3b8 g_14251a3b8 read 8
 * interface:
 *   signature: i64@rax sub_141223e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141223e10 sub_141223e10 (33 bytes)
// likely: the result (heuristic)
void *sub_141223e10(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14251a3b8 + a1 * 24;
    *(uint64_u *)a2 = *(uint64_u *)v1;
    *(uint64_u *)a3 = *(uint64_u *)(v1 + 16);
    return *(ptr_u *)(v1 + 8);
}
