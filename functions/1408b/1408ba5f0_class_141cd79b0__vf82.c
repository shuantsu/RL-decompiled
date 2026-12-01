/* class_141cd79b0::vf82 @ 0x1408ba5f0
 * name: class_141cd79b0::vf82 (vtable); C name class_141cd79b0__vf82
 * 44 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ba603 sub_1408bb890
 * tail calls:
 *   class_141b84018::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd79b0 (slot 82, introduced)
 * vtable slots:
 *   slot 82 of 0x141cd79b0 vtable_141cd79b0 [code]
 * interface:
 *   signature: void class_141cd79b0__vf82(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h */

// 0x1408ba5f0 class_141cd79b0__vf82 (44 bytes)
// likely: that there is no result (heuristic)
void class_141cd79b0__vf82(struct class_141cd79b0 *this, uint32_t a2)
{
    if (a2 == 0) {
        sub_1408bb890(this, a2);
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
