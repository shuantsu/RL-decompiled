/* class_141cd2d28::vf96 @ 0x140876030
 * name: class_141cd2d28::vf96 (vtable); C name class_141cd2d28__vf96
 * 30 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cd2d28 (slot 96, overrides class_141cd2380::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd2d28 vtable_141cd2d28 [code]
 * interface:
 *   signature: i64@rax class_141cd2d28__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2d28; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

// 0x140876030 class_141cd2d28__vf96 (30 bytes)
// likely: the result (heuristic)
uint64_t class_141cd2d28__vf96(struct class_141cd2d28 *this, int32_t a2)
{
    if (a2 < 0 || a2 >= (int32_t)this->f0x110_32) {
        return 0;
    }
    return this->f0x108_64 + ((int64_t)a2 << 3);
}
