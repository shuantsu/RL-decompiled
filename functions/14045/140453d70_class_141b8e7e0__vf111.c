/* class_141b8e7e0::vf111 @ 0x140453d70
 * name: class_141b8e7e0::vf111 (vtable); C name class_141b8e7e0__vf111
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8e7e0 (slot 111, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 111 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 111 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf111(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf13 at 0x1404ebf00, through class_141b8e7e0::vf111
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x7e6_16 */

// 0x140453d70 class_141b8e7e0__vf111 (11 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf111(struct class_141b8e7e0 *this)
{
    return (uint32_t)this->f0x7e6_16 & 1;
}
