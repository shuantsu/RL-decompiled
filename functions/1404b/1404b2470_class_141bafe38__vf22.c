/* class_141bafe38::vf22 @ 0x1404b2470
 * name: class_141bafe38::vf22 (vtable); C name class_141bafe38__vf22
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bafe38 (slot 22, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 22 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 22 of 0x141be7d60 vtable_141be7d60 [code]
 * interface:
 *   signature: i32@rax class_141bafe38__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bafe38; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32 */

// 0x1404b2470 class_141bafe38__vf22 (14 bytes)
// likely: the result (heuristic)
int32_t class_141bafe38__vf22(struct class_141bafe38 *this)
{
    return ((uint64_t)this->f0xa4_32 << 3) + 256;
}
