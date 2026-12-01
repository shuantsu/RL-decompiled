/* class_142097020::vf119 @ 0x141892060
 * name: class_142097020::vf119 (vtable); C name class_142097020__vf119
 * 103 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141892072 class_142093a48::vf119
 *   0x141892083 sub_141861530
 *   0x1418920a6 sub_1418604e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097020 (slot 119, overrides class_142093a48::vf119) [likely]
 * vtable slots:
 *   slot 119 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 * virtual caller (likely): class_142097020::vf3 at 0x141891fcd, through class_142097020::vf119
 * virtual caller (likely): class_142097020::vf3 at 0x141892049, through class_142097020::vf119
 * virtual caller (likely): class_142097020::class_142097020 at 0x14189224b, through class_142097020::vf119
 * virtual caller (likely): class_142097020::vf68 at 0x141893fa9, through class_142097020::vf119
 * virtual caller (likely): class_142097020::vf72 at 0x141893fc8, through class_142097020::vf119
 * virtual callers: 6 more (xrefs --function)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x1dc_32 */

// 0x141892060 class_142097020__vf119 (103 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf119(struct class_142097020 *this)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    class_142093a48__vf119((struct class_142093a48 *)this);
    v1 = this->f0x1dc_32;
    if (v1 != 0) {
        sub_141861530(v1);
        this->f0x1dc_32 = 0;
    }
    v2 = (void *)this + 480;
    v3 = 3;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 != 0) {
            sub_1418604e0(v4);
            *(uint32_u *)v2 = 0;
        }
        v2 = v2 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
