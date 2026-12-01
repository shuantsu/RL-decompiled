/* class_142012c08::vf7 @ 0x1413fae50
 * name: class_142012c08::vf7 (vtable); C name class_142012c08__vf7
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142012c08 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142012c08 vtable_142012c08 [code]
 * interface:
 *   signature: i32@rax class_142012c08__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012c08; /* likely: a class, its layout is in types.h; fields used here: f0x8a_8 */

// 0x1413fae50 class_142012c08__vf7 (18 bytes)
// likely: the result (heuristic)
int32_t class_142012c08__vf7(struct class_142012c08 *this)
{
    uint8_t v1;

    v1 = this->f0x8a_8;
    return v1 == 0 ? 1 : (uint32_t)v1;
}
