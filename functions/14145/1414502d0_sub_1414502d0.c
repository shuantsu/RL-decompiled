/* sub_1414502d0 @ 0x1414502d0
 * 335 bytes, 35 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1414502d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414502d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414502d0_0) == 16, "");

struct s_1414502d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414502d0_32) == 16, "");

// 0x1414502d0 sub_1414502d0 (335 bytes)
// likely: the result (heuristic)
uint64_t sub_1414502d0(struct s_1414502d0_0 *a1, int64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v12;
    int64_t v8, v13, v17;
    uint32_t v9, v14;
    void *v11, *v15;
    struct s_1414502d0_32 *v16;
    int32_t v18;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    if (v1 != 1) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (v2 == -1) goto L_b15;
            v5 = v2 + v3;
            v6 = v5 >> 1;
            v7 = a1->f0x0_64 + ((v6 + (v5 & 0xfffffffffffffffe)) << 3);
            v8 = *(uint64_u *)v7;
            if (a2 < v8) {
                v9 = (uint32_t)v8 - (uint32_t)a2;
            } else {
                v10 = v8 - 1;
                v11 = (void *)(v7 + 8);
                if (a2 <= (int64_t)(v10 + *(uint64_u *)v11)) break;
                if (a2 >= v8) {
                    v9 = (uint32_t)v10 + (*(uint32_u *)v11 - (uint32_t)a2);
                } else {
                    v9 = (uint32_t)v8 - (uint32_t)a2;
                }
            }
            if (v9 == 0) break;
            if ((v9 >> 31) & 1) {
                v4 = v3;
                v3 = v6 + 1;
            } else {
                v2 = v6 - 1;
            }
            if (v3 >= v2) goto L_b15;
        }
        return v6;
    }
    v3 = 0;
    v4 = 0;
L_b15:
    if (v3 == v2) {
        v12 = a1->f0x0_64 + v3 * 24;
        v13 = *(uint64_u *)v12;
        if (a2 < v13) {
            v14 = (uint32_t)v13 - (uint32_t)a2;
        } else {
            v15 = (void *)(v12 + 8);
            if (a2 <= (int64_t)(v13 - 1 + *(uint64_u *)v15)) {
                return v3;
            }
            if (a2 >= v13) {
                v14 = *(uint32_u *)v12 - 1 + (*(uint32_u *)v15 - (uint32_t)a2);
            } else {
                v14 = (uint32_t)v13 - (uint32_t)a2;
            }
        }
        if (v14 == 0) {
            return v3;
        }
    }
    if (v4 >= v2) {
        return v4;
    }
    v16 = (struct s_1414502d0_32 *)(a1->f0x0_64 + (v4 + 1) * 24);
    do {
        v17 = v16->f0x0_64;
        if (a2 < v17) {
            v18 = (uint32_t)v17 - (uint32_t)a2;
        } else {
            if (a2 <= (int64_t)(v17 - 1 + v16->f0x8_64)) break;
            if (a2 >= v17) {
                v18 = v16->f0x0_32 - 1 + (v16->f0x8_32 - (uint32_t)a2);
            } else {
                v18 = (uint32_t)v17 - (uint32_t)a2;
            }
        }
        if (v18 > -1) break;
        v4 = v4 + 1;
        v16 = (void *)v16 + 24;
    } while (v4 < v2);
    return v4;
}
