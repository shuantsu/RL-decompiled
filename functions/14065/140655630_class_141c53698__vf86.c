/* class_141c53698::vf86 @ 0x140655630
 * name: class_141c53698::vf86 (vtable); C name class_141c53698__vf86
 * 241 bytes, 25 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c53698 (slot 86, introduced)
 * vtable slots:
 *   slot 86 of 0x141c53698 vtable_141c53698 [code]
 * interface:
 *   signature: i64@rax class_141c53698__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53698; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x8c_64, f0x94_32, f0x9c_8, f0x9d_8, f0x9e_8, f0x9f_8 */

struct s_140655630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655630_1) == 12, "");

// 0x140655630 class_141c53698__vf86 (241 bytes)
// likely: the result (heuristic)
struct s_140655630_1 *class_141c53698__vf86(struct class_141c53698 *this, struct s_140655630_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8;
    uint8_t v4, v7, v9, v10;

    v1 = this->f0x80_64;
    v2 = this->f0x94_32;
    v3 = this->f0x88_32;
    v4 = this->f0x9d_8;
    v5 = this->f0x8c_64;
    if (v4 == 0) {
        v6 = v1;
    } else if (v4 != 2) {
        v6 = v5;
    } else {
        v6 = (uint128_t)(uint32_t)v1 ^ 0x80000000;
    }
    v7 = this->f0x9e_8;
    if (v7 == 0) {
        v8 = (uint32_t)(v1 >> 32);
    } else if (v7 != 2) {
        v8 = (uint32_t)(v5 >> 32);
    } else {
        v8 = (uint128_t)(uint32_t)(v1 >> 32) ^ 0x80000000;
    }
    v9 = this->f0x9f_8;
    if (v9 == 0) {
        v2 = v3;
    } else if (v9 == 2) {
        v2 = v3 ^ 0x80000000;
    }
    v10 = this->f0x9c_8;
    if (v10 != 0) {
        if (v10 == 1) {
            v8 = v6;
        } else if (v10 == 2) {
            v2 = v6;
        } else if (v10 == 3) {
            v2 = v8;
        } else if (v10 == 4) {
            v8 = v6;
            v2 = v6;
        }
    }
    a2->f0x0_32 = v6;
    a2->f0x4_32 = v8;
    a2->f0x8_32 = v2;
    return a2;
}
