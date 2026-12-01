/* class_141cdaf18::vf87 @ 0x1408be710
 * name: class_141cdaf18::vf87 (vtable); C name class_141cdaf18__vf87
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdaf18 (slot 87, introduced; also inherited by 15 classes)
 * vtable slots:
 *   slot 87 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 87 of 0x141cdb210 vtable_141cdb210 [code]
 *   slot 87 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 87 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 87 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 *   slot 87 of 0x141cdbdf0 vtable_141cdbdf0 [code]
 *   slot 87 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 *   slot 87 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 87 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 87 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 87 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 87 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 87 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 87 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 87 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 87 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdaf18__vf87(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdaf18; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

// 0x1408be710 class_141cdaf18__vf87 (9 bytes)
// likely: the result (heuristic)
float class_141cdaf18__vf87(struct class_141cdaf18 *this)
{
    return as_f32(this->f0xe0_32);
}
