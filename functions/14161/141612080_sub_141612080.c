/* sub_141612080 @ 0x141612080
 * 134 bytes, 13 blocks, 46 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141612080(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141612080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612080_1) == 16, "");

struct s_141612080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141612080_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612080_0) == 24, "");

struct s_141612080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612080_32) == 28, "");

struct s_141612080_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141612080_34 * */
    uint64_t f0x18_64; /* struct s_141612080_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612080_33) == 32, "");

struct s_141612080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612080_34) == 36, "");

// 0x141612080 sub_141612080 (134 bytes)
// likely: the result (heuristic)
struct s_141612080_0 *sub_141612080(struct s_141612080_0 *a1, struct s_141612080_1 *a2)
{
    struct s_141612080_32 *v1;
    struct s_141612080_33 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6;
    struct s_141612080_34 *v7;

    v1 = *(ptr_u *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141612080_33 *)a2->f0x8_64;
    a1->f0x8_32 = v2->f0x0_32;
    a1->f0x10_64 = v2->f0x8_64;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)&v2->f0x10_64;
    v3 = v2->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 < 10) {
        return a1;
    }
    if (((uint8_t)(v3 >> 9) & 1) != 0) {
        v5 = (void *)v2->f0x8_64;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        return a1;
    }
    if (v4 == 10) {
        v6 = v2->f0x10_64 + 24;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    } else {
        if (v4 < 11) {
            return a1;
        }
        if (v4 < 16) {
            v7 = (struct s_141612080_34 *)v2->f0x10_64;
        } else {
            if (v4 > 17) {
                return a1;
            }
            v7 = (struct s_141612080_34 *)v2->f0x18_64;
        }
        if (v7 != NULL) {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
            return a1;
        }
    }
    return a1;
}
