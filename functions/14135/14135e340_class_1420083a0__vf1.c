/* class_1420083a0::vf1 @ 0x14135e340
 * name: class_1420083a0::vf1 (vtable); C name class_1420083a0__vf1
 * 9 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420083a0 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: i32@rax class_1420083a0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32 */

// 0x14135e340 class_1420083a0__vf1 (9 bytes)
// likely: the result (heuristic)
int32_t class_1420083a0__vf1(struct class_1420083a0 *this)
{
    return (this->f0x30_32 >> 1) & 1;
}
