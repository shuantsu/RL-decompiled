/* class_141a62750::vf16 @ 0x1402b9a80
 * name: class_141a62750::vf16 (vtable); C name class_141a62750__vf16
 * 98 bytes, 8 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: i64@rax class_141a62750__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1402b9af0 at 0x1402b9af3, through class_141a62750::vf16
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x190_64 */

// 0x1402b9a80 class_141a62750__vf16 (98 bytes)
// likely: the result (heuristic)
uint64_t class_141a62750__vf16(struct class_141a62750 *this, uint64_t a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v6;
    uint64_t v3, v7, v8;

    v1 = this->f0x184_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x190_64;
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v4 = (uint32_t)v3 + 1;
        if (v4 >= v1) {
            return (uint32_t)v4;
        }
        v2 = v2 + 8;
        v3 = (uint32_t)v4;
    }
    if ((int32_t)v3 < v1) {
        v5 = (void *)this->f0x190_64;
        v6 = v5 + ((int64_t)(int32_t)v3 << 3);
        v7 = *(uint64_u *)v6;
        v8 = ((int64_t)v1 << 3) - 8;
        *(uint64_u *)v6 = *(uint64_u *)(v5 + v8);
        v3 = this->f0x190_64;
        *(uint64_u *)(v8 + v3) = v7;
        this->f0x184_32 = this->f0x184_32 - 1;
    }
    return v3;
}
