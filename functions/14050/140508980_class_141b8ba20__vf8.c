/* class_141b8ba20::vf8 @ 0x140508980
 * name: class_141b8ba20::vf8 (vtable); C name class_141b8ba20__vf8
 * 46 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8ba20 (slot 8, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 8 of 0x141b91380 vtable_141b91380 [code]
 *   slot 8 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141b8ba20__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

// 0x140508980 class_141b8ba20__vf8 (46 bytes)
// likely: the result (heuristic)
int32_t class_141b8ba20__vf8(struct class_141b8ba20 *this)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0xe8_64;
    if ((*(uint8_t *)(v1 + 2016) & 0x20) != 0) {
        v2 = *(uint8_t *)(v1 + 1280);
        if (v2 > 8 || !(((uint32_t)323 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return 1;
        }
    }
    return 0;
}
