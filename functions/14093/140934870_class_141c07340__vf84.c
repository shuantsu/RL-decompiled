/* class_141c07340::vf84 @ 0x140934870
 * name: class_141c07340::vf84 (vtable); C name class_141c07340__vf84
 * 51 bytes, 3 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c07340 (slot 84, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 84 of 0x141c07340 vtable_141c07340 [code]
 *   slot 84 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 84 of 0x141c08038 vtable_141c08038 [code]
 *   slot 84 of 0x141c08348 vtable_141c08348 [code]
 *   slot 84 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: void class_141c07340__vf84(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x1405953c9, through class_141c07340::vf84
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0xe0_8, f0xe2_8, f0xe4_8 */

// 0x140934870 class_141c07340__vf84 (51 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf84(struct class_141c07340 *this)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (this->f0xe0_8 == 5 ? (uint32_t)2 : 0) | (this->f0x60_32 & 0xfffffffd);
    v2 = this->f0xe2_8;
    this->f0x60_32 = v1;
    if (v2 == 23) {
        this->f0xe4_8 = 13;
        this->f0x60_32 = v1 & 0xfffffffc;
    }
    return;
}
