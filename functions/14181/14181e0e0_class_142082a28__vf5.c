/* class_142082a28::vf5 @ 0x14181e0e0
 * name: class_142082a28::vf5 (vtable); C name class_142082a28__vf5
 * 78 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181e106 sub_1417d6030
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142082a28 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142082a28::vf4 at 0x14181e0ba, through class_142082a28::vf5 (vf5__purecall)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32 */

// 0x14181e0e0 class_142082a28__vf5 (78 bytes)
// likely: that there is no result (heuristic)
void class_142082a28__vf5(struct class_142082a28 *this, struct class_142082a28 *a2)
{
    if (a2->f0xd4_32 != this->f0xd4_32) {
        sub_1417d6030((void *)a2 + 40, (void *)this + 40);
        a2->f0xd0_32 = this->f0xd0_32;
        a2->f0xd4_32 = this->f0xd4_32;
    }
    return;
}
