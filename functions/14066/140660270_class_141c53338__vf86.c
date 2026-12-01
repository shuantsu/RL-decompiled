/* class_141c53338::vf86 @ 0x140660270
 * name: class_141c53338::vf86 (vtable); C name class_141c53338__vf86
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404f7520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53338 (slot 86, overrides class_141c52f60::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c53338 vtable_141c53338 [code]
 * interface:
 *   signature: void class_141c53338__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c52f60::vf83 at 0x140658dda, through class_141c52f60::vf86
 */
struct s_1404f7520_0; /* likely: accessed elsewhere (types.h) */

struct class_141c53338; /* likely: a class, its layout is in types.h */

// 0x140660270 class_141c53338__vf86 (18 bytes)
// likely: that there is no result (heuristic)
void class_141c53338__vf86(struct class_141c53338 *this, struct s_1404f7520_0 *a2)
{
    sub_1404f7520(a2, (void *)this + 160); return;
}
