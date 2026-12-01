/* class_141c87610::vf99 @ 0x1407317a0
 * name: class_141c87610::vf99 (vtable); C name class_141c87610__vf99
 * 98 bytes, 9 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422daf24 g_1422daf24 read 4
 *   0x1422daf28 g_1422daf28 read 4
 *   0x1422daf2c g_1422daf2c read 4
 *   0x1422daf30 g_1422daf30 read 4
 * class: class_141c87610 (slot 99, overrides class_141c7ee60::vf99; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 99 of 0x141c87610 vtable_141c87610 [code]
 *   slot 99 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: i64@rax class_141c87610__vf99(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x1407317a0 class_141c87610__vf99 (98 bytes)
// likely: the result (heuristic)
void *class_141c87610__vf99(struct class_141c87610 *this, void *a2, int32_t a3)
{
    uint8_t v1;

    if (a3 < 0 || a3 >= (int32_t)this->f0xd0_32) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf24;
        return a2;
    }
    v1 = *(uint8_t *)((int64_t)a3 * 88 + this->f0xc8_64 + 84);
    if (v1 == 1 || (uint8_t)(v1 - 3) < 3) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf28;
        return a2;
    }
    if (v1 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf30;
        return a2;
    }
    *(uint32_u *)a2 = *(uint32_u *)&g_1422daf2c;
    return a2;
}
