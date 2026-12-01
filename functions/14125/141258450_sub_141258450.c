/* sub_141258450 @ 0x141258450
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258455 __chkstk
 *   0x14125845d sub_1403cd130
 * tail calls:
 *   sub_1412818b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141258450(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412818b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141258450 sub_141258450 (30 bytes)
// likely: that there is no result (heuristic)
void sub_141258450(struct s_1403cd130_0 *a1)
{
    __chkstk();
    sub_1412818b0(sub_1403cd130(a1)); return;
}
