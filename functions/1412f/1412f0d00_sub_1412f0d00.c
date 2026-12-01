/* sub_1412f0d00 @ 0x1412f0d00
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fd34b0 g_141fd34b0 stored
 * interface:
 *   signature: i32@rax sub_1412f0d00(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412f0d00 sub_1412f0d00 (19 bytes)
// likely: the result (heuristic)
int32_t sub_1412f0d00(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(ptr_u *)a3 = (void *)&g_141fd34b0;
    *(uint64_u *)a4 = a1;
    return 1;
}
