/* class_141cb8bf0::vf102 @ 0x14088b350
 * name: class_141cb8bf0::vf102 (vtable); C name class_141cb8bf0__vf102
 * 165 bytes, 14 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * class: class_141cb8bf0 (slot 102, overrides sub_14088b400) [likely]
 * vtable slots:
 *   slot 102 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 * interface:
 *   signature: void class_141cb8bf0__vf102(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14088b350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[36];
    uint32_t f0x130_32;
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b350_1) == 309, "");

struct class_141cb8bf0; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x134_8, f0x160_8, f0x168_64, f0x178_64, f0x180_32 */

// 0x14088b350 class_141cb8bf0__vf102 (165 bytes)
// likely: that there is no result (heuristic)
void class_141cb8bf0__vf102(struct class_141cb8bf0 *this, struct s_14088b350_1 *a2)
{
    bool v1;
    int32_t v2, v7;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a2 == NULL;
    if (!v1) {
        this->f0x130_32 = a2->f0x130_32;
        this->f0x134_8 = a2->f0x134_8;
    }
    if ((this->f0x160_8 & 1) == 0 || v1) {
        return;
    }
    if ((int32_t)a2->f0x108_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = this->f0x178_64;
        v4 = a2->f0x100_64 + (int64_t)v2 * 72;
        v5 = v3 + ((int64_t)(int32_t)this->f0x180_32 << 3);
        if (v3 >= v5) goto continue_b12;
        v6 = (void *)v3;
        while (*(uint64_u *)v6 != v4) {
            v6 = v6 + 8;
            if ((uint64_t)v6 >= v5) goto continue_b12;
        }
        *(uint32_u *)(this->f0x168_64 + ((int64_t)(int32_t)(uint32_t)(((uint64_t)v6 - v3) >> 3) << 2)) = 1;
    continue_b12:
        v7 = v2 + 1;
        v2 = v7;
    } while (v2 < (int32_t)a2->f0x108_32);
    return;
}
