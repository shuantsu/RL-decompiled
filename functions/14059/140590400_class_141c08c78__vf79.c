/* class_141c08c78::vf79 @ 0x140590400
 * name: class_141c08c78::vf79 (vtable); C name class_141c08c78__vf79
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c08c78 (slot 79, overrides class_141b8cfe8::vf79; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 79 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 79 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 79 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 79 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: v128@xmm0 class_141c08c78__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x15c_32 */

// 0x140590400 class_141c08c78__vf79 (12 bytes)
// likely: the result (heuristic)
uint128_t class_141c08c78__vf79(struct class_141c08c78 *this)
{
    return v_sitof32x4((uint128_t)this->f0x15c_32);
}
