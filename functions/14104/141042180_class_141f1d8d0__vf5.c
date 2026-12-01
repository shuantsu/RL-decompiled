/* class_141f1d8d0::vf5 @ 0x141042180
 * name: class_141f1d8d0::vf5 (vtable); C name class_141f1d8d0__vf5
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14103c3d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d8d0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i64@rax class_141f1d8d0__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d8d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

struct s_14103c3d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141042180 class_141f1d8d0__vf5 (18 bytes)
// likely: the result (heuristic)
uint64_t class_141f1d8d0__vf5(struct class_141f1d8d0 *this, void *a2, uint64_t a3)
{
    return sub_14103c3d0(this->f0x20_64, (uint8_t)this->f0x8_32, a2, a3);
}
