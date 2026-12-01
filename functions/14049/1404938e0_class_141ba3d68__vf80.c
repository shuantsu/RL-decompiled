/* class_141ba3d68::vf80 @ 0x1404938e0
 * name: class_141ba3d68::vf80 (vtable); C name class_141ba3d68__vf80
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404938e9 class_141b84018::vf80
 * tail calls:
 *   sub_14049cc00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba3d68 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141ba3d68 vtable_141ba3d68 [code]
 * interface:
 *   signature: void class_141ba3d68__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3d68; /* likely: a class, its layout is in types.h */

// 0x1404938e0 class_141ba3d68__vf80 (27 bytes)
// likely: that there is no result (heuristic)
void class_141ba3d68__vf80(struct class_141ba3d68 *this)
{
    class_141b84018__vf80((struct class_141b84018 *)this);
    sub_14049cc00(this); return;
}
