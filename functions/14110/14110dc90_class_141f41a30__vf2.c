/* class_141f41a30::vf2 @ 0x14110dc90
 * name: class_141f41a30::vf2 (vtable); C name class_141f41a30__vf2
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110dc98 sub_141112650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f41a30 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41a30 vtable_141f41a30 [code]
 * interface:
 *   signature: i32@rax class_141f41a30__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141112650_0; /* likely: accessed elsewhere (types.h) */

// 0x14110dc90 class_141f41a30__vf2 (23 bytes)
// likely: the result (heuristic)
int32_t class_141f41a30__vf2(struct class_141f41a30 *this)
{
    sub_141112650(this->f0x8_64);
    return 1;
}
