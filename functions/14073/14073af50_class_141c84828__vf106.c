/* class_141c84828::vf106 @ 0x14073af50
 * name: class_141c84828::vf106 (vtable); C name class_141c84828__vf106
 * 56 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c84828 (slot 106, overrides class_141c7ee60::vf106; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141c84828 vtable_141c84828 [code]
 *   slot 106 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 106 of 0x141c84fc8 vtable_141c84fc8 [code]
 *   slot 106 of 0x141c85320 vtable_141c85320 [code]
 *   slot 106 of 0x141c85678 vtable_141c85678 [code]
 *   slot 106 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 106 of 0x141c85d28 vtable_141c85d28 [code]
 *   slot 106 of 0x141c864b0 vtable_141c864b0 [code]
 *   slot 106 of 0x141c868b0 vtable_141c868b0 [code]
 *   slot 106 of 0x141c86c08 vtable_141c86c08 [code]
 *   slot 106 of 0x141c86f60 vtable_141c86f60 [code]
 *   slot 106 of 0x141e36220 vtable_141e36220 [code]
 *   slot 106 of 0x141ec1c30 vtable_141ec1c30 [code]
 *   slot 106 of 0x141ec1f88 vtable_141ec1f88 [code]
 *   slot 106 of 0x141ec29b0 vtable_141ec29b0 [code]
 *   slot 106 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: void class_141c84828__vf106(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c84828; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14073af50 class_141c84828__vf106 (56 bytes)
// likely: that there is no result (heuristic)
void class_141c84828__vf106(struct class_141c84828 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0xc8_64;
    v2 = (int64_t)(int32_t)this->f0xd0_32 * 28 + (uint64_t)v1;
    while ((uint64_t)v1 != v2) {
        *(uint32_u *)(v1 + 16) = 0x3f800000;
        *(uint32_u *)(v1 + 20) = 0x3f800000;
        v1 = v1 + 28;
    }
    return;
}
