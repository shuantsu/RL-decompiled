/* class_14205cdb0::vf1 @ 0x1416c1440
 * name: class_14205cdb0::vf1 (vtable); C name class_14205cdb0__vf1
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205cdb0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14205cdb0 vtable_14205cdb0 [code]
 * interface:
 *   signature: void class_14205cdb0__vf1(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205cdb0::vf0 at 0x1416c1c31, through class_14205cdb0::vf1
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32 */

// 0x1416c1440 class_14205cdb0__vf1 (9 bytes)
// likely: that there is no result (heuristic)
void class_14205cdb0__vf1(struct class_14205cdb0 *this)
{
    this->f0x3c_32 = this->f0x3c_32 + 1;
    return;
}
