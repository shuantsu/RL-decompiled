/* class_142075960::vf7 @ 0x1417a5060
 * name: class_142075960::vf7 (vtable); C name class_142075960__vf7
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142075960 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142075960 vtable_142075960 [code]
 * interface:
 *   signature: i64@rax class_142075960__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075960; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417a5060 class_142075960__vf7 (11 bytes)
// likely: the result (heuristic)
uint64_t class_142075960__vf7(struct class_142075960 *this, uint32_t a2)
{
    return *(uint64_u *)(this->f0x10_64 + ((uint64_t)a2 << 3));
}
