/* class_141c3bf80::vf1 @ 0x140606eb0
 * name: class_141c3bf80::vf1 (vtable); C name class_141c3bf80__vf1
 * 15 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c3bf80 (slot 1, overrides class_141b69600::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141c3bf80 vtable_141c3bf80 [code]
 *   slot 1 of 0x141c3bf90 vtable_141c3bf90 [code]
 *   slot 1 of 0x141ffeeb0 vtable_141ffeeb0 [code]
 * interface:
 *   signature: i64@rax class_141c3bf80__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf80; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64 */

// 0x140606eb0 class_141c3bf80__vf1 (15 bytes)
// likely: the result (heuristic)
uint64_t class_141c3bf80__vf1(struct class_141c3bf80 *this)
{
    uint64_t v1;

    if (this->f0x38_64 < 16) {
        v1 = (uint64_t)&this->f0x20_64;
    } else {
        v1 = this->f0x20_64;
    }
    return v1;
}
