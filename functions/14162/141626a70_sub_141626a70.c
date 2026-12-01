/* sub_141626a70 @ 0x141626a70
 * 107 bytes, 13 blocks, 38 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141626a70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141626a70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141626a70_32 * */
    uint64_t f0x18_64; /* struct s_141626a70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626a70_2) == 32, "");

struct s_141626a70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626a70_1) == 16, "");

struct s_141626a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626a70_32) == 36, "");

// 0x141626a70 sub_141626a70 (107 bytes)
// likely: the result (heuristic)
struct s_141626a70_1 *sub_141626a70(uint64_t a1, struct s_141626a70_1 *a2, struct s_141626a70_2 *a3)
{
    uint32_t v1, v4;
    uint128_t v2;
    void *v3;
    uint64_t v5;
    struct s_141626a70_32 *v6;

    v1 = a3->f0x0_32;
    v2 = *(uint128_u *)&a3->f0x10_64;
    v3 = (void *)a3->f0x8_64;
    v4 = v1 & 0x1f;
    a2->f0x0_32 = v1;
    a2->f0x8_64 = (uint64_t)v3;
    *(uint128_u *)((void *)a2 + 16) = v2;
    if (v4 < 10) {
        return a2;
    }
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        return a2;
    }
    if (v4 == 10) {
        v5 = a3->f0x10_64 + 24;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    } else {
        if (v4 < 11) {
            return a2;
        }
        if (v4 < 16) {
            v6 = (struct s_141626a70_32 *)a3->f0x10_64;
        } else {
            if (v4 > 17) {
                return a2;
            }
            v6 = (struct s_141626a70_32 *)a3->f0x18_64;
        }
        if (v6 != NULL) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
            return a2;
        }
    }
    return a2;
}
