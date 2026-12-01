/* class_141d33cc0::vf107 @ 0x140ad4140
 * name: class_141d33cc0::vf107 (vtable); C name class_141d33cc0__vf107
 * 24 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d33cc0 (slot 107, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 107 of 0x141d33cc0 vtable_141d33cc0 [code]
 *   slot 107 of 0x141d34028 vtable_141d34028 [code]
 *   slot 107 of 0x141d34390 vtable_141d34390 [code]
 * interface:
 *   signature: i32@rax class_141d33cc0__vf107(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d33cc0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8 */

// 0x140ad4140 class_141d33cc0__vf107 (24 bytes)
// likely: the result (heuristic)
int32_t class_141d33cc0__vf107(struct class_141d33cc0 *this, uint32_t a2)
{
    uint8_t v1;

    v1 = this->f0x70_8;
    if (v1 == 0) {
        return 1;
    }
    return a2 == v1;
}
