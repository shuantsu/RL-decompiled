/* sub_1416411b0 @ 0x1416411b0
 * 164 bytes, 15 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416411b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14163e190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416411b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416411b0_0) == 16, "");

struct s_1416411b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416411b0_1) == 32, "");

struct s_1416411b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416411b0_32) == 36, "");

struct s_1416411b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416411b0_33) == 28, "");

// 0x1416411b0 sub_1416411b0 (164 bytes)
// likely: the result (heuristic)
struct s_1416411b0_1 *sub_1416411b0(struct s_1416411b0_0 *a1, struct s_1416411b0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v6, v7;
    void *v4, *v5, *v8;
    struct s_1416411b0_32 *v10;

    v1 = ((uint64_t)a3 << 5) + a1->f0x8_64;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)(v2 & 0x1f) == 6) {
        v3 = a1->f0x0_64;
        a2->f0x0_32 = 7;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = v3;
        a2->f0x10_32 = a3;
        return a2;
    }
    a2->f0x0_32 = v2;
    v4 = (void *)(v1 + 8);
    a2->f0x8_64 = *(uint64_u *)v4;
    v5 = (void *)(v1 + 16);
    *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)v5;
    v6 = *(uint32_u *)v1;
    v7 = v6 & 0x1f;
    if (v7 < 10) {
        return a2;
    }
    if (((uint8_t)(v6 >> 9) & 1) != 0) {
        v8 = *(ptr_u *)v4;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
        return a2;
    }
    if (v7 == 10) {
        v9 = *(uint64_u *)v5 + 24;
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
    } else {
        if (v7 < 11) {
            return a2;
        }
        if (v7 < 16) {
            v10 = *(ptr_u *)v5;
        } else {
            if (v7 > 17) {
                return a2;
            }
            v10 = *(ptr_u *)(v1 + 24);
        }
        if (v10 != NULL) {
            v10->f0x20_32 = (v10->f0x20_32 + 1) & 0x8fbfffff;
            return a2;
        }
    }
    return a2;
}
