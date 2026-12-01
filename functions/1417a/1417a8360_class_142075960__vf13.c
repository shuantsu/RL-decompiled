/* class_142075960::vf13 @ 0x1417a8360
 * name: class_142075960::vf13 (vtable); C name class_142075960__vf13
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142075960 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf13(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_64 */

// 0x1417a8360 class_142075960__vf13 (19 bytes)
// likely: the result (heuristic)
uint64_t class_142075960__vf13(struct class_142075960 *this)
{
    return (int64_t)(this->f0xd8_64 - this->f0xd0_64) >> 3;
}
