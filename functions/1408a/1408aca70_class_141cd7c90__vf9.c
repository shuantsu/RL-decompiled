/* class_141cd7c90::vf9 @ 0x1408aca70
 * name: class_141cd7c90::vf9 (vtable); C name class_141cd7c90__vf9
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408aca79 sub_1403a7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd7c90 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: i32@rax class_141cd7c90__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_64 */

// 0x1408aca70 class_141cd7c90__vf9 (36 bytes)
// likely: the result (heuristic)
int32_t class_141cd7c90__vf9(struct class_141cd7c90 *this)
{
    sub_1403a7810(this);
    this->f0x130_64 = 0;
    this->f0x128_64 = 0;
    return 0;
}
