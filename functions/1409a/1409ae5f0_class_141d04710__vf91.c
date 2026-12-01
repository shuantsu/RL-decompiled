/* class_141d04710::vf91 @ 0x1409ae5f0
 * name: class_141d04710::vf91 (vtable); C name class_141d04710__vf91
 * 13 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d04710 (slot 91, overrides sub_14028edf0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141d04710 vtable_141d04710 [code]
 *   slot 91 of 0x141d04c78 vtable_141d04c78 [code]
 *   slot 91 of 0x141d051e0 vtable_141d051e0 [code]
 *   slot 91 of 0x141d05748 vtable_141d05748 [code]
 *   slot 91 of 0x141d05cb0 vtable_141d05cb0 [code]
 * interface:
 *   signature: i32@rax class_141d04710__vf91(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d04710; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x1409ae5f0 class_141d04710__vf91 (13 bytes)
// likely: the result (heuristic)
int32_t class_141d04710__vf91(struct class_141d04710 *this)
{
    return ~(uint32_t)((uint64_t)this->f0x10_32 >> 14) & 1;
}
