/* class_1420a1c48::vf23 @ 0x141902540
 * name: class_1420a1c48::vf23 (vtable); C name class_1420a1c48__vf23
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 23, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 23 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 23 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 23 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a1c48__vf23(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32 */

// 0x141902540 class_1420a1c48__vf23 (9 bytes)
// likely: the result (heuristic)
float class_1420a1c48__vf23(struct class_1420a1c48 *this)
{
    return as_f32(this->f0xb4_32);
}
