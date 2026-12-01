/* class_142014850::vf11 @ 0x14141ff40
 * name: class_142014850::vf11 (vtable); C name class_142014850__vf11
 * 33 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014850 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: i32@rax class_142014850__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x378_64 */

// 0x14141ff40 class_142014850__vf11 (33 bytes)
// likely: the result (heuristic)
int32_t class_142014850__vf11(struct class_142014850 *this, uint32_t a2)
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x378_64 + ((uint64_t)a2 >> 4 << 3)) + (uint64_t)(a2 & 0xf) * 28 + 24);
}
