/* class_1420a2590::vf111 @ 0x141907580
 * name: class_1420a2590::vf111 (vtable); C name class_1420a2590__vf111
 * 142 bytes, 7 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 111, introduced)
 * vtable slots:
 *   slot 111 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i64@rax class_1420a2590__vf111(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x368_64, f0x370_64, f0x3b8_64 */

// 0x141907580 class_1420a2590__vf111 (142 bytes)
// likely: the result (heuristic)
uint64_t class_1420a2590__vf111(struct class_1420a2590 *this, uint32_t a2)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5;

    v1 = *(uint32_u *)(this->f0x3b8_64 + ((uint64_t)a2 << 2));
    if ((*(uint8_t *)(this->f0x278_64 + ((uint64_t)v1 << 1)) & 5) != 1) {
        return 0;
    }
    v2 = (int64_t)(this->f0x370_64 - this->f0x368_64) / 40;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x368_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 40;
        if (*(uint32_u *)(v5 + 12) == v1) break;
        v6 = v4 + 1;
        if (v6 >= v2) {
            return 0;
        }
        v4 = v6;
    }
    return (uint64_t)(*(uint64_u *)(v5 + 32) != 0) + 1;
}
