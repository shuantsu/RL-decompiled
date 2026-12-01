/* class_141c4e4e0::vf79 @ 0x14063da40
 * name: class_141c4e4e0::vf79 (vtable); C name class_141c4e4e0__vf79
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c4e4e0 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141c4e4e0 vtable_141c4e4e0 [code]
 *   slot 79 of 0x141c4e9d8 vtable_141c4e9d8 [code]
 * interface:
 *   signature: v128@xmm0 class_141c4e4e0__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4e9d8::vf78 at 0x140640480, through class_141c4e9d8::vf79
 */
struct class_141c4e4e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_8 */

// 0x14063da40 class_141c4e4e0__vf79 (19 bytes)
// likely: the result (heuristic)
uint128_t class_141c4e4e0__vf79(struct class_141c4e4e0 *this)
{
    if ((this->f0x60_8 & 2) == 0) {
        return 0x3f800000;
    }
    return 0;
}
