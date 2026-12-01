/* class_141c86080::vf107 @ 0x14070b180
 * name: class_141c86080::vf107 (vtable); C name class_141c86080__vf107
 * 28 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c86080 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i64@rax class_141c86080__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

// 0x14070b180 class_141c86080__vf107 (28 bytes)
// likely: the result (heuristic)
void *class_141c86080__vf107(struct class_141c86080 *this, void *a2, int32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)(this->f0xf8_64 + (int64_t)a3 * 12);
    return a2;
}
