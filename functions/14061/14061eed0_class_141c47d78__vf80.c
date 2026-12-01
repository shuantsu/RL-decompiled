/* class_141c47d78::vf80 @ 0x14061eed0
 * name: class_141c47d78::vf80 (vtable); C name class_141c47d78__vf80
 * 213 bytes, 11 blocks, 52 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141c47d78 (slot 80, overrides sub_14061ee90) [likely]
 * vtable slots:
 *   slot 80 of 0x141c47d78 vtable_141c47d78 [code]
 * interface:
 *   signature: f32@xmm0 class_141c47d78__vf80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47d78; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x14061eed0 class_141c47d78__vf80 (213 bytes)
// likely: the result (heuristic)
float class_141c47d78__vf80(struct class_141c47d78 *this)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v6, *v7;
    float v4;
    uint64_t v5, v8;

    v1 = this->f0x80_32;
    if (v1 < 4) {
        if (v1 < 1) {
            return 0.0f;
        }
        v2 = 0;
        v3 = (void *)this->f0x78_64;
        v4 = 0.0f;
    } else {
        v3 = (void *)this->f0x78_64;
        v5 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v2 = v5 << 2;
        v6 = v3 + 4;
        v4 = 0.0f;
        do {
            v4 = f32_max_x86(*(float_u *)(v6 + 320), f32_max_x86(*(float_u *)(v6 + 312), f32_max_x86(*(float_u *)(v6 + 216), f32_max_x86(*(float_u *)(v6 + 208), f32_max_x86(*(float_u *)(v6 + 112), f32_max_x86(*(float_u *)(v6 + 104), f32_max_x86(*(float_u *)(v6 + 8), f32_max_x86(*(float_u *)v6, v4))))))));
            v6 = v6 + 416;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v2 >= v1) {
            return v4;
        }
    }
    v7 = v3 + 4 + v2 * 104;
    v8 = v1 - v2;
    do {
        v4 = f32_max_x86(*(float_u *)(v7 + 8), f32_max_x86(*(float_u *)v7, v4));
        v7 = v7 + 104;
        v8 = v8 - 1;
    } while (v8 != 0);
    return v4;
}
