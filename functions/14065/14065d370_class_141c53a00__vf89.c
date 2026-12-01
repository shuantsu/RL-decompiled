/* class_141c53a00::vf89 @ 0x14065d370
 * name: class_141c53a00::vf89 (vtable); C name class_141c53a00__vf89
 * 245 bytes, 29 blocks, 78 instructions; found by Pointer (Medium confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c53a00 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: void class_141c53a00__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c53a00::vf84 at 0x140657565, through class_141c53a00::vf89
 * virtual caller (likely): class_141c53a00::vf84 at 0x140657575, through class_141c53a00::vf89
 * virtual caller (likely): class_141c53a00::vf83 at 0x140659934, through class_141c53a00::vf89
 * virtual caller (likely): class_141c53a00::vf82 at 0x14065b18f, through class_141c53a00::vf89
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x9c_8, f0x9e_8, f0x9f_8, f0xa0_8 */

struct s_14065d370_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065d370_1) == 24, "");

// 0x14065d370 class_141c53a00__vf89 (245 bytes)
// likely: that there is no result (heuristic)
void class_141c53a00__vf89(struct class_141c53a00 *this, struct s_14065d370_1 *a2)
{
    uint8_t v1, v2, v3, v4, v6;
    uint32_t v5, v7;

    v1 = this->f0x9e_8;
    if (v1 == 0) {
        a2->f0xc_32 = a2->f0x0_32;
    } else if (v1 == 2) {
        a2->f0xc_32 = (uint128_t)a2->f0x0_32 ^ 0x80000000;
    }
    v2 = this->f0x9f_8;
    if (v2 == 0) {
        a2->f0x10_32 = a2->f0x4_32;
    } else if (v2 == 2) {
        a2->f0x10_32 = (uint128_t)a2->f0x4_32 ^ 0x80000000;
    }
    v3 = this->f0xa0_8;
    if (v3 == 0) {
        a2->f0x14_32 = a2->f0x8_32;
    } else if (v3 == 2) {
        a2->f0x14_32 = (uint128_t)a2->f0x8_32 ^ 0x80000000;
    }
    v4 = this->f0x9c_8;
    if (v4 == 1) {
        a2->f0x4_32 = a2->f0x0_32;
    } else if (v4 == 2) {
        a2->f0x8_32 = a2->f0x0_32;
    } else if (v4 == 3) {
        a2->f0x8_32 = a2->f0x4_32;
    } else if (v4 == 4) {
        v5 = a2->f0x0_32;
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v5;
    }
    v6 = this->f0x9c_8;
    if (v6 == 1) {
        a2->f0x10_32 = a2->f0xc_32;
    } else {
        if (v6 == 2) {
            a2->f0x14_32 = a2->f0xc_32;
            return;
        }
        if (v6 == 3) {
            a2->f0x14_32 = a2->f0x10_32;
            return;
        }
        if (v6 == 4) {
            v7 = a2->f0xc_32;
            a2->f0x10_32 = v7;
            a2->f0x14_32 = v7;
            return;
        }
    }
    return;
}
