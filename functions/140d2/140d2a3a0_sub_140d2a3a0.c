/* sub_140d2a3a0 @ 0x140d2a3a0
 * 363 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a411 sub_1402d7bd0
 *   0x140d2a431 sub_140324c10
 *   0x140d2a44e memset (import)
 *   0x140d2a47e sub_1402d3fe0
 *   0x140d2a4a9 sub_140398300
 *   0x140d2a4c5 sub_1402e3790
 *   0x140d2a4de sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0dfe8 u"%I64u"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d2a3a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d18ee0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140d2a3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a3a0_1) == 66, "");

struct s_140d2a3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
    uint8_t _pad_0x450[688];
    uint64_t f0x700_64; /* pointer */
    uint32_t f0x708_32;
    uint32_t f0x70c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a3a0_0) == 1808, "");

// 0x140d2a3a0 sub_140d2a3a0 (363 bytes)
// likely: the result (heuristic)
void *sub_140d2a3a0(struct s_140d2a3a0_0 *a1, struct s_140d2a3a0_1 *a2)
{
    int32_t v1, v5, v7, v8, v9, v10;
    uint64_t v2, v11, v12, v13, v14, v15;
    void *v3, *v4;
    int64_t v6;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a1->f0x708_32;
    if (v1 >= 1) {
        v2 = a2->f0x0_64;
        v3 = (void *)a1->f0x700_64;
        v4 = v3;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 == v2) {
                return v3 + (int64_t)v5 * 216;
            }
            v6 = v6 + 1;
            v4 = v4 + 216;
            v5 = v5 + 1;
        } while (v6 < v1);
    }
    v7 = a1->f0x708_32;
    v8 = v7 + 1;
    a1->f0x708_32 = v8;
    v9 = a1->f0x70c_32;
    if (v8 > v9) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 216);
        a1->f0x70c_32 = v10;
        v11 = a1->f0x700_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x700_64 = sub_140324c10(v11, (uint32_t)(v10 * 216), 8) /* likely */;
        }
    }
    v12 = (int64_t)v7 * 216;
    memset(a1->f0x700_64 + v12, 0, 216) /* likely */;
    v13 = v12 + a1->f0x700_64;
    *(uint64_u *)v13 = a2->f0x0_64;
    *(uint128_u *)(v13 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)(v13 + 24) = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)(v13 + 40) = a2->f0x28_64;
    sub_1402d3fe0(v13 + 48, (void *)a2 + 48);
    *(uint8_t *)(v13 + 64) = a2->f0x40_8;
    *(uint8_t *)(v13 + 65) = a2->f0x41_8;
    v14 = a1->f0x448_64;
    if (*(uint64_u *)v13 == v14) {
        sub_140398300(&local_18, u"%I64u", v14) /* likely */;
        sub_1402e3790(v13 + 88, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0);
        *(uint64_u *)local_10 = 0;
        v15 = local_18;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
    }
    return (void *)v13;
}
