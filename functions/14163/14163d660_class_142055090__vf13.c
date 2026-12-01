/* class_142055090::vf13 @ 0x14163d660
 * name: class_142055090::vf13 (vtable); C name class_142055090__vf13
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142055090 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142055090 vtable_142055090 [code]
 * interface:
 *   signature: i64@rax class_142055090__vf13(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142055090::vf7 at 0x14161ded0, through class_142055090::vf13
 */
struct class_142055090; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

// 0x14163d660 class_142055090__vf13 (12 bytes)
// likely: the result (heuristic)
struct class_142051d18 *class_142055090__vf13(struct class_142055090 *this)
{
    return *(ptr_u *)(this->f0x40_64 + 200);
}
