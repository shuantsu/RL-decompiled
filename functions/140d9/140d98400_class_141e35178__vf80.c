/* class_141e35178::vf80 @ 0x140d98400
 * name: class_141e35178::vf80 (vtable); C name class_141e35178__vf80
 * 56 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d98409 class_141b84018::vf80
 * tail calls:
 *   sub_140da0c70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e35178 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e35178 vtable_141e35178 [code]
 * interface:
 *   signature: void class_141e35178__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35178; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32 */

// 0x140d98400 class_141e35178__vf80 (56 bytes)
// likely: that there is no result (heuristic)
void class_141e35178__vf80(struct class_141e35178 *this)
{
    uint32_t v1, v2;

    class_141b84018__vf80((struct class_141b84018 *)this);
    v1 = this->f0xb0_32;
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1 | 4;
        this->f0xb0_32 = v2;
        if (((uint8_t)v2 & 1) != 0) {
            sub_140da0c70(this); return;
        }
    }
    return;
}
