/* sub_141050280 @ 0x141050280
 * 232 bytes, 18 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i8@rax sub_141050280(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141050280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141050280_32 * */
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050280_0) == 41, "");

struct s_141050280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050280_32) == 12, "");

// 0x141050280 sub_141050280 (232 bytes)
// likely: the result (heuristic)
int8_t sub_141050280(struct s_141050280_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v9, v13;
    uint8_t v6;
    struct s_141050280_32 *v7;
    uint32_t v8, v11, v12, v14;
    bool v10;

    v1 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v1;
    v2 = v1 >> 33;
    v3 = a1->f0x22_16;
    v4 = v2 / v3;
    v5 = v2 % v3;
    v6 = a1->f0x28_8 & 2;
    a1->f0x20_16 = v5;
    if (v6 != 0) {
        v4 = a1->f0x8_64;
        a1->f0x18_64 = v4 + v5 * 24;
    }
    v7 = (struct s_141050280_32 *)a1->f0x10_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x8_32;
    v9 = (v4 & 0xffffffffffffff00) | 1;
    v10 = v8 == 0;
    if (!v10) {
        v11 = 0;
        do {
            if ((uint8_t)v9 != 0) {
                v9 = v7->f0x0_64;
                if (*(uint8_t *)(v11 + v9) != 0) {
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                    goto continue_b8;
                }
            }
            v9 = (v9 & 0xffffffffffffff00) | 0;
        continue_b8:
            v12 = v11 + 1;
            v11 = v12;
        } while (v11 < v8);
    }
    if ((uint8_t)v9 != 0 && !v10) {
        v13 = 0;
        do {
            *(uint8_t *)(v13 + v7->f0x0_64) = 0;
            v14 = (uint32_t)v13 + 1;
            v13 = v14;
        } while (v14 < v7->f0x8_32);
    }
    *(uint8_t *)(a1->f0x20_16 + *(uint64_u *)a1->f0x10_64) = 1;
    return v9;
}
