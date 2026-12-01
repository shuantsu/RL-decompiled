/* class_14208ac80::vf88 @ 0x14183eef0
 * name: class_14208ac80::vf88 (vtable); C name class_14208ac80__vf88
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208ac80 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x14208ac80 vtable_14208ac80 [code]
 * interface:
 *   signature: i64@rax class_14208ac80__vf88(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208ac80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x14183eef0 class_14208ac80__vf88 (5 bytes)
// likely: the result (heuristic)
uint64_t class_14208ac80__vf88(struct class_14208ac80 *this)
{
    return this->f0x38_64;
}
