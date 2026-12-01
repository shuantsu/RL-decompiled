/* class_14200ef88::vf10 @ 0x1413a2fa0
 * name: class_14200ef88::vf10 (vtable); C name class_14200ef88__vf10
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200ef88 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14200ef88 vtable_14200ef88 [code]
 * interface:
 *   signature: i8@rax class_14200ef88__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200ef88::vf9 at 0x141447d96, through class_14200ef88::vf10
 */
struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1413a2fa0 class_14200ef88__vf10 (12 bytes)
// likely: the result (heuristic)
int8_t class_14200ef88__vf10(struct class_14200ef88 *this)
{
    return this->f0x8_64 == this->f0x10_64;
}
