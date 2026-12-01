/* class_141ed0100::vf8 @ 0x140f294c0
 * name: class_141ed0100::vf8 (vtable); C name class_141ed0100__vf8
 * 57 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f294c9 sub_1403b2430
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed0100 (slot 8, overrides sub_1405fa950) [likely]
 * vtable slots:
 *   slot 8 of 0x141ed0100 vtable_141ed0100 [code]
 * interface:
 *   signature: void class_141ed0100__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed0100; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x110_64 */

// 0x140f294c0 class_141ed0100__vf8 (57 bytes)
// likely: that there is no result (heuristic)
void class_141ed0100__vf8(struct class_141ed0100 *this)
{
    uint64_t v1;

    sub_1403b2430(this);
    v1 = this->f0x100_64;
    if (v1 != 0) {
        this->f0x108_64 = v1;
        this->f0x110_64 = v1;
        this->f0x100_64 = 0;
    }
    return;
}
