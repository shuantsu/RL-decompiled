/* class_1420614e8::vf2 @ 0x1416ec2e0
 * name: class_1420614e8::vf2 (vtable); C name class_1420614e8__vf2
 * 13 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420614e8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420614e8 vtable_1420614e8 [code]
 * interface:
 *   signature: i32@rax class_1420614e8__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420614e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1416ec2e0 class_1420614e8__vf2 (13 bytes)
// likely: the result (heuristic)
int32_t class_1420614e8__vf2(uint64_t a1, struct class_1420614e8 *a2)
{
    return (uint32_t)-(int32_t)(a2->f0x8_64 != 0) & 0x17;
}
