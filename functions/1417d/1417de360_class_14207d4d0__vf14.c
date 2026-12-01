/* class_14207d4d0::vf14 @ 0x1417de360
 * name: class_14207d4d0::vf14 (vtable); C name class_14207d4d0__vf14
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: f32@xmm0 class_14207d4d0__vf14(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x1417de360 class_14207d4d0__vf14 (9 bytes)
// likely: the result (heuristic)
float class_14207d4d0__vf14(struct class_14207d4d0 *this)
{
    return as_f32(this->f0xb8_32);
}
