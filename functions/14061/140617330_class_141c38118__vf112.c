/* class_141c38118::vf112 @ 0x140617330
 * name: class_141c38118::vf112 (vtable); C name class_141c38118__vf112
 * 41 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c38118 (slot 112, overrides class_141c36d18::vf112) [likely]
 * vtable slots:
 *   slot 112 of 0x141c38118 vtable_141c38118 [code]
 * interface:
 *   signature: f32@xmm0 class_141c38118__vf112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38118; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x188_64, f0x190_32 */

// 0x140617330 class_141c38118__vf112 (41 bytes)
// likely: the result (heuristic)
float class_141c38118__vf112(struct class_141c38118 *this)
{
    return this->f0x170_f32 / (*(float_u *)(this->f0x188_64 + ((int64_t)(int32_t)this->f0x190_32 << 2) - 4) * 1.1f);
}
