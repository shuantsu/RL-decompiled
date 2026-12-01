/* class_141dfaab0::vf58 @ 0x140cd38d0
 * name: class_141dfaab0::vf58 (vtable); C name class_141dfaab0__vf58
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfaab0 (slot 58, overrides _purecall) [likely]
 * vtable slots:
 *   slot 58 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i64@rax class_141dfaab0__vf58(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf5 at 0x14136bf54, through class_142008a50::vf58 (vf58__purecall)
 * virtual caller (likely): class_142008a50::vf9 at 0x14136bfde, through class_142008a50::vf58 (vf58__purecall)
 * virtual caller (likely): class_142008a50::vf9 at 0x14136bfef, through class_142008a50::vf58 (vf58__purecall)
 * virtual caller (likely): class_142008a50::vf6 at 0x14136ca46, through class_142008a50::vf58 (vf58__purecall)
 * virtual caller (likely): class_142008a50::vf10 at 0x14136caf5, through class_142008a50::vf58 (vf58__purecall)
 * virtual caller (likely): class_142008a50::vf10 at 0x14136cb06, through class_142008a50::vf58 (vf58__purecall)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x45c8_64 */

struct class_141dff640; /* likely: a class, its layout is in types.h */

// 0x140cd38d0 class_141dfaab0__vf58 (8 bytes)
// likely: the result (heuristic)
struct class_141dff640 *class_141dfaab0__vf58(struct class_141dfaab0 *this)
{
    return (struct class_141dff640 *)this->f0x45c8_64;
}
