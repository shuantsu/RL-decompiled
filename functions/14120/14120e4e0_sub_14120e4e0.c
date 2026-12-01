/* sub_14120e4e0 @ 0x14120e4e0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e4e5 __chkstk
 * tail calls:
 *   sub_1411e5ba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14120e4e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85330; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1411e5ba0_0; /* likely: accessed elsewhere (types.h) */

// 0x14120e4e0 sub_14120e4e0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14120e4e0(struct class_141d85330 *a1, uint32_t a2)
{
    __chkstk();
    sub_1411e5ba0(a1->f0x20_64, a2); return;
}
