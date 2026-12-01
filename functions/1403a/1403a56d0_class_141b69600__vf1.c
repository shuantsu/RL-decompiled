/* class_141b69600::vf1 @ 0x1403a56d0
 * name: class_141b69600::vf1 (vtable); C name class_141b69600__vf1
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b69610 "Unknown exception"
 * class: class_141b69600 (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x141b69600 vtable_141b69600 [code]
 *   slot 1 of 0x141b76980 vtable_141b76980 [code]
 * interface:
 *   signature: i64@rax class_141b69600__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b69600; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403a56d0 class_141b69600__vf1 (19 bytes)
// likely: the result (heuristic)
uint64_t class_141b69600__vf1(struct class_141b69600 *this)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return v1 != 0 ? v1 : (uint64_t)"Unknown exception";
}
