/* class_141cd1d00::vf102 @ 0x14087e680
 * name: class_141cd1d00::vf102 (vtable); C name class_141cd1d00__vf102
 * 102 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087e69b rand (import)
 *   0x14087e6b0 rand (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd1d00 (slot 102, overrides sub_14087e570) [likely]
 * vtable slots:
 *   slot 102 of 0x141cd1d00 vtable_141cd1d00 [code]
 * interface:
 *   signature: i64@rax class_141cd1d00__vf102(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd1d00; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32, f0xe8_32, f0xec_32 */

// 0x14087e680 class_141cd1d00__vf102 (102 bytes)
// likely: the result (heuristic)
void *class_141cd1d00__vf102(struct class_141cd1d00 *this)
{
    uint64_t v1;
    uint32_t v2, v3;

    if ((int32_t)this->f0xe8_32 >= (int32_t)this->f0xec_32) {
        v1 = rand() /* likely */;
        v2 = this->f0xe8_32;
        v3 = this->f0xec_32;
    } else {
        v1 = rand() /* likely */;
        v2 = this->f0xec_32;
        v3 = this->f0xe8_32;
    }
    this->f0xe0_32 = (int32_t)v1 % (int32_t)(v2 - v3 + 1) + v3;
    return (void *)this + 224;
}
