/* class_1420107d0::vf74 @ 0x1413cd750
 * name: class_1420107d0::vf74 (vtable); C name class_1420107d0__vf74
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 74, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 74 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 74 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i32@rax class_1420107d0__vf74(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16 */

// 0x1413cd750 class_1420107d0__vf74 (10 bytes)
// likely: the result (heuristic)
int32_t class_1420107d0__vf74(struct class_1420107d0 *this)
{
    this->f0x6a_16 = this->f0x6a_16 | 0x2000;
    return 8192;
}
