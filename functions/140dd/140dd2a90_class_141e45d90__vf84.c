/* class_141e45d90::vf84 @ 0x140dd2a90
 * name: class_141e45d90::vf84 (vtable); C name class_141e45d90__vf84
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403ec2b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e45d90 (slot 84, overrides class_141c73a80::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: void class_141e45d90__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec2b0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e45d90; /* likely: a class, its layout is in types.h */

// 0x140dd2a90 class_141e45d90__vf84 (18 bytes)
// likely: that there is no result (heuristic)
void class_141e45d90__vf84(struct class_141e45d90 *this, struct s_1403ec2b0_0 *a2)
{
    sub_1403ec2b0(a2, (void *)this + 160); return;
}
