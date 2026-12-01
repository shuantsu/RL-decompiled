/* sub_140391830 @ 0x140391830
 * 30 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140391330
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140391830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69650; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x140391830 sub_140391830 (30 bytes)
// likely: that there is no result (heuristic)
void sub_140391830(struct class_141b69650 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = (a1->f0x70_32 << 20) - a2;
    sub_140391330(__noarg, (uint32_t)(v1 < 1 ? 0 : v1), 1800.0); return;
}
