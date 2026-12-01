/* class_142073888::vf6 @ 0x1417763b0
 * name: class_142073888::vf6 (vtable); C name class_142073888__vf6
 * 51 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417763c6 ordinal_3 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073888 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142073888 vtable_142073888 [code]
 * interface:
 *   signature: void class_142073888__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142073888::~class_142073888 at 0x141775e8b, through class_142073888::vf6
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x8068_64, f0x8070_8 */

// 0x1417763b0 class_142073888__vf6 (51 bytes)
// likely: that there is no result (heuristic)
void class_142073888__vf6(struct class_142073888 *this)
{
    uint64_t v1;

    v1 = this->f0x8068_64;
    if (v1 != -1) {
        sub_14135afcc(v1) /* likely */;
        this->f0x8068_64 = 0xffffffffffffffff;
    }
    this->f0x8070_8 = 0;
    return;
}
