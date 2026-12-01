/* class_142097848::vf119 @ 0x141896660
 * name: class_142097848::vf119 (vtable); C name class_142097848__vf119
 * 72 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141896673 sub_1418604e0
 *   0x14189668c sub_1418604e0
 * tail calls:
 *   class_142093a48::vf119
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097848 (slot 119, overrides class_142093a48::vf119) [likely]
 * vtable slots:
 *   slot 119 of 0x142097848 vtable_142097848 [code]
 * interface:
 *   signature: void class_142097848__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 * virtual caller (likely): class_142097848::vf7 at 0x141895aa9, through class_142097848::vf119
 */
struct class_142097848; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32 */

// 0x141896660 class_142097848__vf119 (72 bytes)
// likely: that there is no result (heuristic)
void class_142097848__vf119(struct class_142097848 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x170_32;
    if (v1 != 0) {
        sub_1418604e0(v1);
        this->f0x170_32 = 0;
    }
    v2 = this->f0x174_32;
    if (v2 != 0) {
        sub_1418604e0(v2);
        this->f0x174_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this); return;
}
