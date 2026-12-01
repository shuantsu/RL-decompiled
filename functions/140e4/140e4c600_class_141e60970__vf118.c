/* class_141e60970::vf118 @ 0x140e4c600
 * name: class_141e60970::vf118 (vtable); C name class_141e60970__vf118
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c609 class_141b7eaa0::vf118
 * tail calls:
 *   sub_140e5f650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e60970 (slot 118, overrides class_141b7eaa0::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x141e60970 vtable_141e60970 [code]
 * interface:
 *   signature: void class_141e60970__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e60970; /* likely: a class, its layout is in types.h */

// 0x140e4c600 class_141e60970__vf118 (27 bytes)
// likely: that there is no result (heuristic)
void class_141e60970__vf118(struct class_141e60970 *this)
{
    class_141b7eaa0__vf118((struct class_141b7eaa0 *)this);
    sub_140e5f650(this); return;
}
