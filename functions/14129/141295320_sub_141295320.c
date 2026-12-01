/* sub_141295320 @ 0x141295320
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295325 __chkstk
 * tail calls:
 *   sub_1411e3460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141295320(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141295320 sub_141295320 (34 bytes)
// likely: that there is no result (heuristic)
void sub_141295320(uint64_t a1, uint32_t a2, struct s_1411e3820_0 *a3)
{
    __chkstk();
    sub_1411e3460(a3, a1, a2); return;
}
