/* class_141c2eb30::vf91 @ 0x14060dd30
 * name: class_141c2eb30::vf91 (vtable); C name class_141c2eb30__vf91
 * 28 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c2eb30 (slot 91, overrides sub_14028edf0; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 91 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 91 of 0x141c3ff10 vtable_141c3ff10 [code]
 *   slot 91 of 0x141c40228 vtable_141c40228 [code]
 *   slot 91 of 0x141c40540 vtable_141c40540 [code]
 *   slot 91 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: i32@rax class_141c2eb30__vf91(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc0_8 */

// 0x14060dd30 class_141c2eb30__vf91 (28 bytes)
// likely: the result (heuristic)
int32_t class_141c2eb30__vf91(struct class_141c2eb30 *this)
{
    if (this->f0x90_64 == 0 || (this->f0xc0_8 & 8) != 0) {
        return 1;
    }
    return 0;
}
