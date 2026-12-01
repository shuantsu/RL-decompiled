/* sub_1419216e0 @ 0x1419216e0
 * 238 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1419216e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1419216e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1419216e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419216e0_0) == 48, "");

struct s_1419216e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419216e0_32) == 816, "");

// 0x1419216e0 sub_1419216e0 (238 bytes)
// likely: the result (heuristic)
uint64_t sub_1419216e0(struct s_1419216e0_0 *a1)
{
    struct s_1419216e0_32 *v1, *v5;
    int64_t v2, v13;
    uint32_t v3, v6, v11, v14;
    uint64_t v4, v7, v10;
    void *v8, *v9, *v12;

    v1 = (struct s_1419216e0_32 *)a1->f0x28_64;
    v2 = v1->f0x328_64 - v1->f0x320_64;
    v3 = v2 / 20;
    if (v3 == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x6666666666666667) >> 3) >> 63;
    }
    v4 = 0;
    do {
        v5 = (struct s_1419216e0_32 *)a1->f0x28_64;
        v6 = a1->f0x4_32;
        v7 = v5->f0x320_64;
        v8 = (void *)(v4 * 20 + v7);
        v9 = v8;
        v10 = 0;
        while (*(uint32_u *)v9 != v6) {
            v11 = (uint32_t)v10 + 1;
            if (v11 >= 4) {
                v10 = v11;
                break;
            }
            v9 = v9 + 4;
            v10 = v11;
        }
        if ((uint32_t)v10 != 4) {
            v4 = (uint32_t)v4 + 1;
        } else {
            v12 = (void *)v5->f0x328_64;
            v13 = (uint64_t)v12 - v7;
            if ((uint32_t)v4 == (uint32_t)(v13 / 20) - 1) {
                v10 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v13, 0x6666666666666667) >> 3) >> 63;
            } else {
                *(uint128_u *)v8 = *(uint128_u *)(v12 - 20);
                v14 = *(uint32_u *)(v12 - 4);
                *(uint32_u *)(v8 + 16) = v14;
                v10 = v14;
            }
            v5->f0x328_64 = v5->f0x328_64 - 20;
            v3 = v3 - 1;
        }
    } while ((uint32_t)v4 < v3);
    return v10;
}
