/* sub_140f87e10 @ 0x140f87e10
 * 202 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f87e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f87470_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f87e10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87e10_2) == 12, "");

struct s_140f87e10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87e10_0) == 12, "");

struct s_140f87e10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87e10_1) == 12, "");

struct s_140f87e10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f87e10_3) == 12, "");

// 0x140f87e10 sub_140f87e10 (202 bytes)
// likely: the result (heuristic)
int8_t sub_140f87e10(struct s_140f87e10_0 *a1, struct s_140f87e10_1 *a2, struct s_140f87e10_2 *a3, struct s_140f87e10_3 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a3->f0x0_32;
    v2 = a3->f0x8_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0x0_32;
    v5 = a2->f0x0_32;
    v6 = a2->f0x8_32;
    v7 = v5 - v4;
    v8 = (v2 - v3) * v7;
    v9 = v6 - v3;
    v10 = (v1 - v4) * v9;
    if (v8 == v10) {
        return 0;
    }
    v11 = a4->f0x8_32;
    v12 = a4->f0x0_32;
    v13 = (v12 - v4) * v9;
    v14 = (v11 - v3) * v7;
    if (v14 == v13) {
        return 0;
    }
    v15 = v12 - v1;
    v16 = v11 - v2;
    v17 = (v4 - v1) * v16;
    v18 = (v3 - v2) * v15;
    if (v18 == v17) {
        return 0;
    }
    v19 = (v5 - v1) * v16;
    v20 = (v6 - v2) * v15;
    if (v20 == v19) {
        return 0;
    }
    if ((uint8_t)((v8 - v10) >> 31) == (uint8_t)((v14 - v13) >> 31) || (uint8_t)((v18 - v17) >> 31) == (uint8_t)((v20 - v19) >> 31)) {
        return 0;
    }
    return 1;
}
