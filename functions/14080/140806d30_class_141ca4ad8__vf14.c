/* class_141ca4ad8::vf14 @ 0x140806d30
 * name: class_141ca4ad8::vf14 (vtable); C name class_141ca4ad8__vf14
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140806890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ca4ad8 (slot 14, overrides _purecall) [likely]
 * vtable slots:
 *   slot 14 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: void class_141ca4ad8__vf14(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca4ad8::vf15 at 0x140807bf9, through class_141ca4ad8::vf14 (vf14__purecall)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140806890_0; /* likely: accessed elsewhere (types.h) */

// 0x140806d30 class_141ca4ad8__vf14 (9 bytes)
// likely: that there is no result (heuristic)
void class_141ca4ad8__vf14(struct class_141ca4ad8 *this)
{
    sub_140806890(this->f0x8_64); return;
}
