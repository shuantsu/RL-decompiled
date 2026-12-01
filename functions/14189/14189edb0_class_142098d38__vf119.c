/* class_142098d38::vf119 @ 0x14189edb0
 * name: class_142098d38::vf119 (vtable); C name class_142098d38__vf119
 * 47 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189edc3 sub_141861530
 * tail calls:
 *   class_142093a48::vf119
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098d38 (slot 119, overrides class_142093a48::vf119) [likely]
 * vtable slots:
 *   slot 119 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 * virtual caller (likely): class_142098d38::vf0 at 0x14189afd0, through class_142098d38::vf119
 * virtual caller (likely): class_142098d38::vf118 at 0x14189ed98, through class_142098d38::vf119
 * virtual caller (likely): class_142098d38::vf100 at 0x14189fbcf, through class_142098d38::vf119
 * virtual caller (likely): class_142098d38::vf68 at 0x14189fd49, through class_142098d38::vf119
 * virtual caller (likely): class_142098d38::vf105 at 0x14189fda8, through class_142098d38::vf119
 * virtual callers: 8 more (xrefs --function)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_32 */

// 0x14189edb0 class_142098d38__vf119 (47 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf119(struct class_142098d38 *this)
{
    uint32_t v1;

    v1 = this->f0x2c0_32;
    if (v1 != 0) {
        sub_141861530(v1);
        this->f0x2c0_32 = 0;
    }
    class_142093a48__vf119((struct class_142093a48 *)this); return;
}
