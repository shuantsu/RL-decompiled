/* class_141f20fe0::vf35 @ 0x1410813e0
 * name: class_141f20fe0::vf35 (vtable); C name class_141f20fe0__vf35
 * 33 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20fe0 (slot 35, introduced; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 35 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 35 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i32@rax class_141f20fe0__vf35(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x54_16 */

// 0x1410813e0 class_141f20fe0__vf35 (33 bytes)
// likely: the result (heuristic)
int32_t class_141f20fe0__vf35(struct class_141f20fe0 *this, uint8_t a2)
{
    uint16_t v1;

    v1 = this->f0x54_16;
    if (v1 >= 2) {
        this->f0x54_16 = v1 - 1;
    }
    return a2 != 0 ? (uint32_t)17 : 45;
}
