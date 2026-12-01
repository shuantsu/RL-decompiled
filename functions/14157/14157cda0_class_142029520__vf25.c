/* class_142029520::vf25 @ 0x14157cda0
 * name: class_142029520::vf25 (vtable); C name class_142029520__vf25
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141565090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029520 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x142029520 vtable_142029520 [code]
 * interface:
 *   signature: void class_142029520__vf25(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374ba0_0; /* likely: accessed elsewhere (types.h) */

struct class_142029520; /* likely: a class, its layout is in types.h */

// 0x14157cda0 class_142029520__vf25 (15 bytes)
// likely: that there is no result (heuristic)
void class_142029520__vf25(struct class_142029520 *this, struct s_141374ba0_0 *a2)
{
    sub_141565090(a2, (void *)this + 88); return;
}
