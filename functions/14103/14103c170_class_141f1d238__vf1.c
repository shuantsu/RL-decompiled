/* class_141f1d238::vf1 @ 0x14103c170
 * name: class_141f1d238::vf1 (vtable); C name class_141f1d238__vf1
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1410373b0, this-adjust +0x70
 * tail calls:
 *   sub_1410373b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1d238 (slot 1, overrides class_141f1b480::vf1; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 1 of 0x141f1d380 vtable_141f1d380 [code]
 * interface:
 *   signature: i64@rax class_141f1d238__vf1(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d238; /* likely: a class, its layout is in types.h */

// 0x14103c170 class_141f1d238__vf1 (9 bytes)
// likely: the result (heuristic)
uint64_t class_141f1d238__vf1(struct class_141f1d238 *this)
{
    return sub_1410373b0((void *)this + 112);
}
