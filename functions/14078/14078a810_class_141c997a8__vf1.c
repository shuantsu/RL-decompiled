/* class_141c997a8::vf1 @ 0x14078a810
 * name: class_141c997a8::vf1 (vtable); C name class_141c997a8__vf1
 * 21 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c997a8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i32@rax class_141c997a8__vf1(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x14_16, f0x16_16 */

// 0x14078a810 class_141c997a8__vf1 (21 bytes)
// likely: the result (heuristic)
int32_t class_141c997a8__vf1(struct class_141c997a8 *this, uint16_t a2)
{
    if (this->f0x14_16 == a2 || this->f0x16_16 == a2) {
        return 1;
    }
    return 0;
}
