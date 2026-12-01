/* class_142098900::vf119 @ 0x14189aaa0
 * name: class_142098900::vf119 (vtable); C name class_142098900__vf119
 * 76 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189aab2 class_142093a48::vf119
 *   0x14189aacb sub_1418604e0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098900 (slot 119, overrides class_142093a48::vf119) [likely]
 * vtable slots:
 *   slot 119 of 0x142098900 vtable_142098900 [code]
 * interface:
 *   signature: void class_142098900__vf119(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf20 at 0x14187031d, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf114 at 0x141871336, through class_142093a48::vf119
 * virtual caller (likely): class_142093a48::vf118 at 0x141872583, through class_142093a48::vf119
 * virtual caller (likely): class_142098900::class_142098900 at 0x141899fba, through class_142098900::vf119
 * virtual caller (likely): class_142098900::vf5 at 0x14189aa88, through class_142098900::vf119
 * virtual caller (likely): class_142098900::vf118 at 0x14189acc1, through class_142098900::vf119
 */
struct class_142098900; /* likely: a class, its layout is in types.h */

// 0x14189aaa0 class_142098900__vf119 (76 bytes)
// likely: that there is no result (heuristic)
void class_142098900__vf119(struct class_142098900 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    class_142093a48__vf119((struct class_142093a48 *)this);
    v1 = (void *)this + 396;
    v2 = 6;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 != 0) {
            sub_1418604e0(v3);
            *(uint32_u *)v1 = 0;
        }
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
