/* class_142016588::vf2 @ 0x141493e10
 * name: class_142016588::vf2 (vtable); C name class_142016588__vf2
 * 141 bytes, 15 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142016588 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142016588 vtable_142016588 [code]
 * interface:
 *   signature: void class_142016588__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x14b_8 */

struct s_141493e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493e10_1) == 68, "");

struct s_141493e10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493e10_32) == 32, "");

// 0x141493e10 class_142016588__vf2 (141 bytes)
// likely: that there is no result (heuristic)
void class_142016588__vf2(struct class_142016588 *this, struct s_141493e10_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_141493e10_32 *v4;
    bool v5;
    uint32_t v6;

    v1 = 0;
    v2 = 0;
    while ((uint64_t)this != 0xffffffffffffffb0) {
        v3 = (uint32_t)v1;
        if (v3 >= this->f0x58_64 || (int32_t)v1 < 0) break;
        v4 = *(ptr_u *)(this->f0x50_64 + (v1 << 3));
        v5 = (uint8_t)(v4->f0x0_32 >> 31) == 0;
        if (v5) {
            v6 = v4->f0x1c_32;
        } else {
            v6 = v4->f0x4_32;
        }
        if (a2->f0x40_32 != v6) {
            if (v2 != 0) break;
        } else {
            v2 = 1;
            if (v5) {
                v4->f0x8_32 = 0xffffffff;
            } else {
                v4->f0x8_32 = v4->f0x8_32 | 0xffffff;
            }
        }
        if (v3 < this->f0x58_64) {
            v1 = (uint32_t)v1 + 1;
        }
    }
    this->f0x14b_8 = this->f0x14b_8 | 1;
    return;
}
