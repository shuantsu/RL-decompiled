/* class_141c36d18::vf112 @ 0x1405f2630
 * name: class_141c36d18::vf112 (vtable); C name class_141c36d18__vf112
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c36d18 (slot 112, overrides sub_14028b4b0; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 112 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 112 of 0x141c37118 vtable_141c37118 [code]
 *   slot 112 of 0x141c37518 vtable_141c37518 [code]
 *   slot 112 of 0x141c37918 vtable_141c37918 [code]
 *   slot 112 of 0x141c37d18 vtable_141c37d18 [code]
 *   slot 112 of 0x141c38520 vtable_141c38520 [code]
 *   slot 112 of 0x141e78130 vtable_141e78130 [code]
 *   slot 112 of 0x141e78538 vtable_141e78538 [code]
 *   slot 112 of 0x141e78940 vtable_141e78940 [code]
 *   slot 112 of 0x141e78d48 vtable_141e78d48 [code]
 *   slot 112 of 0x141e9be50 vtable_141e9be50 [code]
 * interface:
 *   signature: f32@xmm0 class_141c36d18__vf112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36d18; /* likely: a class, its layout is in types.h; fields used here: f0x164_32 */

// 0x1405f2630 class_141c36d18__vf112 (9 bytes)
// likely: the result (heuristic)
float class_141c36d18__vf112(struct class_141c36d18 *this)
{
    return as_f32(this->f0x164_32);
}
