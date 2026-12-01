/* class_141c84828::vf99 @ 0x140731730
 * name: class_141c84828::vf99 (vtable); C name class_141c84828__vf99
 * 98 bytes, 9 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422daf24 g_1422daf24 read 4
 *   0x1422daf28 g_1422daf28 read 4
 *   0x1422daf2c g_1422daf2c read 4
 *   0x1422daf30 g_1422daf30 read 4
 * class: class_141c84828 (slot 99, overrides class_141c7ee60::vf99; also inherited by 14 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141c84828 vtable_141c84828 [code]
 *   slot 99 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 99 of 0x141c85320 vtable_141c85320 [code]
 *   slot 99 of 0x141c85678 vtable_141c85678 [code]
 *   slot 99 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 99 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 99 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 99 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 99 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 99 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 99 of 0x141e36220 vtable_141e36220 [code]
 *   slot 99 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 99 of 0x141ec29b0 vtable_141ec29b0 [code]
 *   slot 99 of 0x141ec3590 vtable_141ec3590 [code]
 *   slot 99 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: i64@rax class_141c84828__vf99(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x140731730 class_141c84828__vf99 (98 bytes)
// likely: the result (heuristic)
void *class_141c84828__vf99(struct class_141c84828 *this, void *a2, int32_t a3)
{
    uint8_t v1;

    if (a3 < 0 || a3 >= (int32_t)this->f0xd0_32) {
        *(uint32_u *)a2 = *(uint32_u *)&g_1422daf24;
        return a2;
    }
    v1 = *(uint8_t *)((int64_t)a3 * 28 + this->f0xc8_64 + 24);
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
