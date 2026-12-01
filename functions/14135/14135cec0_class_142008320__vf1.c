/* class_142008320::vf1 @ 0x14135cec0
 * name: class_142008320::vf1 (vtable); C name class_142008320__vf1
 * 14 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008320 (slot 1, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 1 of 0x142008320 vtable_142008320 [code]
 * interface:
 *   signature: i8@rax class_142008320__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008320; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32 */

// 0x14135cec0 class_142008320__vf1 (14 bytes)
// likely: the result (heuristic)
int8_t class_142008320__vf1(struct class_142008320 *this)
{
    return (int32_t)(this->f0x20_32 - this->f0x24_32) > 0;
}
