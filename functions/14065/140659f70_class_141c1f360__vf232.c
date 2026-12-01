/* class_141c1f360::vf232 @ 0x140659f70
 * name: class_141c1f360::vf232 (vtable); C name class_141c1f360__vf232
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 232, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 232 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 232 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 232 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 232 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf232(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf220 at 0x14065c891, through class_141c1f360::vf232
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x140659f70 class_141c1f360__vf232 (18 bytes)
// likely: the result (heuristic)
uint64_t class_141c1f360__vf232(struct class_141c1f360 *this)
{
    uint64_t v1;

    v1 = this->f0x280_64;
    return v1 != 0 ? v1 : (uint64_t)this;
}
