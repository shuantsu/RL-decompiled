/* class_142008470::vf5 @ 0x14135ef10
 * name: class_142008470::vf5 (vtable); C name class_142008470__vf5
 * 92 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a14a0 g_1423a14a0 read|addr|indexed 8
 *   0x1423a1780 g_1423a1780 read|addr|indexed 8
 * class: class_142008470 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142008470 vtable_142008470 [code]
 * interface:
 *   signature: i8@rax class_142008470__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008470; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14135ef10 class_142008470__vf5 (92 bytes)
// likely: the result (heuristic)
int8_t class_142008470__vf5(struct class_142008470 *this, uint64_t a2)
{
    uint32_t v1;

    if (this->f0x8_64 == 0) {
        return 0;
    }
    if ((uint32_t)a2 <= 91) {
        return *(uint64_u *)(g_1423a14a0 + ((uint64_t)(uint32_t)a2 << 3)) != 0;
    }
    v1 = a2 - 1000;
    if (v1 > 9) {
        return 0;
    }
    return *(uint64_u *)(g_1423a1780 + ((uint64_t)v1 << 3)) != 0;
}
