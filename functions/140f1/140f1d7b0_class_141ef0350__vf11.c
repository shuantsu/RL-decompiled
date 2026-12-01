/* class_141ef0350::vf11 @ 0x140f1d7b0
 * name: class_141ef0350::vf11 (vtable); C name class_141ef0350__vf11
 * 23 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ef0350 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141ef0350 vtable_141ef0350 [code]
 * interface:
 *   signature: i32@rax class_141ef0350__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0350; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x30_64 */

// 0x140f1d7b0 class_141ef0350__vf11 (23 bytes)
// likely: the result (heuristic)
int32_t class_141ef0350__vf11(struct class_141ef0350 *this)
{
    if (this->f0x20_32 != 0 || this->f0x30_64 != 0) {
        return 0;
    }
    return 1;
}
