/* class_142072ed0::vf4 @ 0x141771220
 * name: class_142072ed0::vf4 (vtable); C name class_142072ed0__vf4
 * 29 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142072ed0 (slot 4, overrides class_142072d70::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: i8@rax class_142072ed0__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64 */

// 0x141771220 class_142072ed0__vf4 (29 bytes)
// likely: the result (heuristic)
int8_t class_142072ed0__vf4(struct class_142072ed0 *this)
{
    uint16_t v1;

    if (this->f0x8_64 != 0 && this->f0x20_64 != 0) {
        v1 = this->f0x10_32;
        if (((uint8_t)v1 & 1) == 0) {
            return (uint8_t)(v1 >> 1) & 1;
        }
    }
    return 0;
}
