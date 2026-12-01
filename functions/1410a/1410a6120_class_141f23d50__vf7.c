/* class_141f23d50::vf7 @ 0x1410a6120
 * name: class_141f23d50::vf7 (vtable); C name class_141f23d50__vf7
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23d50 (slot 7, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 7 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 7 of 0x141f24178 vtable_141f24178 [code]
 *   slot 7 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: f32@xmm0 class_141f23d50__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0xac_32, f0xc8_32 */

// 0x1410a6120 class_141f23d50__vf7 (23 bytes)
// likely: the result (heuristic)
float class_141f23d50__vf7(struct class_141f23d50 *this)
{
    return (float)(int64_t)(uint64_t)this->f0xc8_32 / this->f0xac_f32;
}
