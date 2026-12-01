/* sub_1402c7250 @ 0x1402c7250
 * 328 bytes, 11 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402c7250(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c7250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7250_1) == 20, "");

struct s_1402c7250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7250_0) == 20, "");

// 0x1402c7250 sub_1402c7250 (328 bytes)
// likely: the result (heuristic)
int32_t sub_1402c7250(struct s_1402c7250_0 *a1, struct s_1402c7250_1 *a2)
{
    uint32_t v1, v2, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_32;
    if (v2 != v1) {
        return v2 - v1;
    }
    if (v2 == 0) {
        return 0;
    }
    v3 = a2->f0x8_64;
    v4 = a1->f0x0_64;
    v5 = (uint32_t)v3;
    v6 = v3 >> 32;
    v7 = (uint32_t)v4;
    v8 = v6 * v7;
    v9 = v4 >> 32;
    v10 = v9 * v5;
    v11 = (uint32_t)v8 + (uint64_t)(uint32_t)v10;
    v12 = v11 << 32;
    v13 = a1->f0x8_64;
    v14 = (v10 >> 32) + v9 * v6 + (v8 >> 32) + (v11 >> 32);
    v15 = (uint32_t)v13;
    v16 = a2->f0x0_64;
    v17 = v5 * v7 + v12;
    v18 = (uint32_t)v16;
    v19 = v17 >= v12 ? v14 : v14 + 1;
    v20 = v13 >> 32;
    v21 = v16 >> 32;
    v22 = v20 * v18;
    v23 = v21 * v15;
    v24 = (uint32_t)v23 + (uint64_t)(uint32_t)v22;
    v25 = v24 << 32;
    v26 = (v22 >> 32) + v20 * v21 + (v23 >> 32) + (v24 >> 32);
    v27 = v18 * v15 + v25;
    v28 = v27 >= v25 ? v26 : v26 + 1;
    if (v19 < v28) {
        return -v2;
    }
    if (v19 > v28) {
        v29 = v2;
    } else {
        if (v17 < v27) {
            return -v2;
        }
        v29 = v17 > v27 ? v2 : 0;
    }
    return v29;
}
