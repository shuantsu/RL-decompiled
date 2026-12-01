/* class_142097438::vf119 @ 0x141895810
 * name: class_142097438::vf119 (vtable); C name class_142097438__vf119
 * 72 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141895823 sub_141861530
 *   0x14189583c sub_1418604e0
 * tail calls:
 *   class_142093a48::vf119
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097438 (slot 119, overrides class_142093a48::vf119) [likely]
 * vtable slots:
 *   slot 119 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 * virtual caller (likely): class_142097438::vf4 at 0x14189425f, through class_142097438::vf119
 * virtual caller (likely): class_142097438::vf57 at 0x14189437f, through class_142097438::vf119
 * virtual caller (likely): class_142097438::vf59 at 0x1418943df, through class_142097438::vf119
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_32, f0x1b4_32 */

// 0x141895810 class_142097438__vf119 (72 bytes)
// likely: that there is no result (heuristic)
void class_142097438__vf119(struct class_142097438 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x1b0_32;
    if (v1 != 0) {
        sub_141861530(v1);
        this->f0x1b0_32 = 0;
    }
    v2 = this->f0x1b4_32;
    if (v2 != 0) {
        sub_1418604e0(v2);
        this->f0x1b4_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this); return;
}
