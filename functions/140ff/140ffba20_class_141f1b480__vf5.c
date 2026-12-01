/* class_141f1b480::vf5 @ 0x140ffba20
 * name: class_141f1b480::vf5 (vtable); C name class_141f1b480__vf5
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14100e4b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b480 (slot 5, overrides _purecall; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1b480 vtable_141f1b480 [code]
 *   slot 5 of 0x141f1b4e8 vtable_141f1b4e8 [code]
 *   slot 5 of 0x141f1d1b0 vtable_141f1d1b0 [code]
 *   slot 5 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 5 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i32@rax class_141f1b480__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b480; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14100e4b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffba20 class_141f1b480__vf5 (9 bytes)
// likely: the result (heuristic)
int32_t class_141f1b480__vf5(struct class_141f1b480 *this, uint32_t a2, void *a3)
{
    return sub_14100e4b0(this->f0x8_64, a2, a3);
}
