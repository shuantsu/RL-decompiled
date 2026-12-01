/* class_141e9e048::vf82 @ 0x140ee7760
 * name: class_141e9e048::vf82 (vtable); C name class_141e9e048__vf82
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee776b sub_140f6d900
 * tail calls:
 *   class_141b84018::vf82
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e9e048 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141e9e048 vtable_141e9e048 [code]
 * interface:
 *   signature: void class_141e9e048__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9e048; /* likely: a class, its layout is in types.h */

// 0x140ee7760 class_141e9e048__vf82 (31 bytes)
// likely: that there is no result (heuristic)
void class_141e9e048__vf82(struct class_141e9e048 *this)
{
    sub_140f6d900(this, 0);
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
