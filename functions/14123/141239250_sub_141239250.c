/* sub_141239250 @ 0x141239250
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239255 __chkstk
 * tail calls:
 *   sub_141296130
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141239250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141239250 sub_141239250 (26 bytes)
// likely: that there is no result (heuristic)
void sub_141239250(void *a1, void *a2, void *a3, void *a4)
{
    __chkstk();
    sub_141296130(a1 + 8, a2, a3, a4); return;
}
