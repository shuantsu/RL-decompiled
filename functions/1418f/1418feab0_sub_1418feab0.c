/* sub_1418feab0 @ 0x1418feab0
 * 107 bytes, 10 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418feab0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418feab0_0) == 32, "");

struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_16, f0x1a_16 */

struct s_1418feab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418feab0_32) == 28, "");

// 0x1418feab0 sub_1418feab0 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_1418feab0(struct s_1418feab0_0 *a1, struct class_142080de8 *a2)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v5;
    uint32_t v4;
    int64_t v6;
    struct s_1418feab0_32 *v8;

    if (a2->f0x8_64 != (uint64_t)a1) {
        v1 = a2->f0x1a_16;
    } else {
        v1 = a2->f0x18_16;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x10_64;
    v4 = v1;
    v5 = v1;
    if (v4 != (uint32_t)(((uint64_t)v2 - v3) >> 3) - 1) {
        *(uint64_u *)(v3 + (v5 << 3)) = *(uint64_u *)(v2 - 8);
    }
    a1->f0x18_64 = a1->f0x18_64 - 8;
    v6 = a1->f0x18_64 - a1->f0x10_64;
    if (v4 >= (uint32_t)((uint64_t)v6 >> 3)) {
        v7 = (void *)(uint64_t)(v6 >> 3);
    } else {
        v7 = (void *)a1->f0x10_64;
        v8 = *(ptr_u *)(v7 + (v5 << 3));
        if (v8->f0x8_64 == (uint64_t)a1) {
            v8->f0x18_16 = v1;
            return (uint64_t)v7;
        }
        v8->f0x1a_16 = v1;
    }
    return (uint64_t)v7;
}
