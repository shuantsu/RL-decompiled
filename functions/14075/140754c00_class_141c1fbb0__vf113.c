/* class_141c1fbb0::vf113 @ 0x140754c00
 * name: class_141c1fbb0::vf113 (vtable); C name class_141c1fbb0__vf113
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1fbb0 (slot 113, overrides class_141b7eaa0::vf113; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 113 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 113 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 113 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i8@rax class_141c1fbb0__vf113(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf113 at 0x1407546e2, through class_141b7eaa0::vf113
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h */

// 0x140754c00 class_141c1fbb0__vf113 (9 bytes)
// likely: the result (heuristic)
int8_t class_141c1fbb0__vf113(struct class_141c1fbb0 *this, uint64_t a2)
{
    return (uint64_t)this == a2;
}
