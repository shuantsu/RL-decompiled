/* sub_140d2cff0 @ 0x140d2cff0
 * 254 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2d04c _wcsicmp (import)
 *   0x140d2d081 sub_1402d7bd0
 *   0x140d2d0a1 sub_140324c10
 *   0x140d2d0c5 sub_1402d3fe0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d2cff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2cff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d2cff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2272];
    uint64_t f0x8e0_64; /* pointer */
    uint32_t f0x8e8_32;
    uint32_t f0x8ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cff0_0) == 2288, "");

struct s_140d2cff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cff0_1) == 12, "");

// 0x140d2cff0 sub_140d2cff0 (254 bytes)
// likely: the result (heuristic)
void *sub_140d2cff0(struct s_140d2cff0_0 *a1, struct s_140d2cff0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v11, v12, v13;
    int32_t v2, v6, v7, v8, v9, v10;

    if ((int32_t)a1->f0x8e8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x8e0_64 + v1;
            if (a2->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a2->f0x0_64;
            }
            if (*(uint32_u *)(v3 + 8) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)v3;
            }
            if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
                return (void *)v3;
            }
            v6 = v2 + 1;
            v1 = v1 + 32;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x8e8_32);
    }
    v7 = a1->f0x8e8_32;
    v8 = a1->f0x8ec_32;
    v9 = v7 + 1;
    a1->f0x8e8_32 = v9;
    if (v9 > v8) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 32);
        a1->f0x8ec_32 = v10;
        v11 = a1->f0x8e0_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x8e0_64 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
        }
    }
    v12 = (int64_t)v7 << 5;
    v13 = v12 + a1->f0x8e0_64;
    *(uint128_u *)v13 = 0;
    *(uint128_u *)(v13 + 16) = 0;
    sub_1402d3fe0(a1->f0x8e0_64 + v12, a2);
    return (void *)(a1->f0x8e0_64 + v12);
}
