/* class_142082a28::vf25 @ 0x14181e010
 * name: class_142082a28::vf25 (vtable); C name class_142082a28__vf25
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082a28 (slot 25, overrides _purecall) [likely]
 * vtable slots:
 *   slot 25 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: i64@rax class_142082a28__vf25(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142082a28::vf8 at 0x14181d1ce, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf24 at 0x14181d341, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf10 at 0x14181d4bf, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf12 at 0x14181d662, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf14 at 0x14181d7ee, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf16 at 0x14181d9a7, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf18 at 0x14181db8e, through class_142082a28::vf25 (vf25__purecall)
 * virtual caller (likely): class_142082a28::vf20 at 0x14181dd5e, through class_142082a28::vf25 (vf25__purecall)
 * virtual callers: 1 more (xrefs --function)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181e010 class_142082a28__vf25 (8 bytes)
// likely: the result (heuristic)
struct class_14207a490 *class_142082a28__vf25(struct class_142082a28 *this)
{
    return (struct class_14207a490 *)this->f0xd8_64;
}
