/* sub_1412e2660 @ 0x1412e2660
 * 36 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e2665 __chkstk
 * tail calls:
 *   sub_1412e0d00
 *   sub_1412dfec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412e2660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dfec0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412e2660 sub_1412e2660 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1412e2660(void *a1, void *a2, struct s_1412dfec0_2 *a3, uint32_t a4)
{
    __chkstk();
    if (a4 == 0) {
        sub_1412dfec0(a1, a2, a3); return;
    }
    sub_1412e0d00(a1, a2, a3); return;
}
