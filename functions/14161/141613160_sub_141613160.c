/* sub_141613160 @ 0x141613160
 * 267 bytes, 15 blocks, 80 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141613160(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613160_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141613160_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_141613160_32 * */
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* struct s_141613160_34 * */
    uint64_t f0x80_64; /* struct s_141613160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613160_1) == 136, "");

struct s_141613160_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_141613160_32 * */
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613160_0) == 120, "");

struct s_141613160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613160_32) == 36, "");

struct s_141613160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613160_33) == 36, "");

struct s_141613160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613160_34) == 36, "");

// 0x141613160 sub_141613160 (267 bytes)
// likely: the result (heuristic)
struct s_141613160_0 *sub_141613160(struct s_141613160_0 *a1, struct s_141613160_1 *a2)
{
    struct s_141613160_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_141613160_34 *v6;
    struct s_141613160_33 *v7;

    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x1_8 = 1;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_64 = a2->f0x50_64;
    v1 = (struct s_141613160_32 *)a2->f0x58_64;
    a1->f0x58_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x70_64 = a2->f0x70_64;
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)&a2->f0x78_64;
    v2 = a2->f0x68_32;
    v3 = v2 & 0x1f;
    if (v3 < 10) {
        return a1;
    }
    if (((uint8_t)(v2 >> 9) & 1) != 0) {
        v4 = (void *)a2->f0x70_64;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        return a1;
    }
    if (v3 == 10) {
        v5 = a2->f0x78_64 + 24;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        if (v3 < 11) {
            return a1;
        }
        if (v3 < 16) {
            v6 = (struct s_141613160_34 *)a2->f0x78_64;
            if (v6 != NULL) {
                v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
                return a1;
            }
        } else if (v3 <= 17) {
            v7 = (struct s_141613160_33 *)a2->f0x80_64;
            if (v7 != NULL) {
                v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                return a1;
            }
        }
    }
    return a1;
}
