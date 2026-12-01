/* class_142082ee0::vf9 @ 0x14181ed80
 * name: class_142082ee0::vf9 (vtable); C name class_142082ee0__vf9
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082ee0 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: i64@rax class_142082ee0__vf9(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142082ee0::vf1 at 0x14181e7af, through class_142082ee0::vf9
 * virtual caller (likely): class_142082ee0::vf2 at 0x14181e9b2, through class_142082ee0::vf9
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x14181ed80 class_142082ee0__vf9 (8 bytes)
// likely: the result (heuristic)
struct class_14207a490 *class_142082ee0__vf9(struct class_142082ee0 *this)
{
    return (struct class_14207a490 *)this->f0xa0_64;
}
