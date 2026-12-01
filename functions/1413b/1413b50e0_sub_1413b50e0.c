/* sub_1413b50e0 @ 0x1413b50e0
 * 518 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * globals:
 *   0x14200fb98 g_14200fb98 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1413b50e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b4020_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413b50e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b50e0_0) == 28, "");

// 0x1413b50e0 sub_1413b50e0 (518 bytes)
// likely: the result (heuristic)
int32_t sub_1413b50e0(struct s_1413b50e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v8, v9, v22, v24, v25, v28;
    uint8_t v4;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26, v27;

    v1 = a1->f0x18_32;
    v2 = v1 + a2;
    v3 = ((uint32_t)1 << ((uint8_t)(8 - v1) & 0x1f)) - 1;
    v4 = *(uint8_t *)(g_14200fb98 + (uint32_t)a2);
    if (v4 == 0) {
        return 0;
    }
    if (v4 == 1) {
        if (v2 > 8) {
            v5 = a1->f0x10_64;
            v6 = v5 + a1->f0x0_64;
            v7 = v5 + 1;
            v8 = 16;
            v9 = ((*(uint8_t *)v6 & v3) << 8) | *(uint8_t *)(v6 + 1);
            a1->f0x10_64 = v7;
        } else {
            v8 = 8;
            v9 = *(uint8_t *)(a1->f0x10_64 + a1->f0x0_64) & v3;
        }
    } else if (v4 == 2) {
        if (v2 < 17) {
            v10 = a1->f0x10_64;
            v11 = v10 + a1->f0x0_64;
            v12 = v10 + 1;
            v8 = 16;
            v9 = ((*(uint8_t *)v11 & v3) << 8) | *(uint8_t *)(v11 + 1);
            a1->f0x10_64 = v12;
        } else {
            v13 = a1->f0x10_64;
            v14 = a1->f0x0_64 + v13;
            v15 = v13 + 2;
            v8 = 24;
            v9 = ((((*(uint8_t *)v14 & v3) << 8) | *(uint8_t *)(v14 + 1)) << 8) | *(uint8_t *)(v14 + 2);
            a1->f0x10_64 = v15;
        }
    } else {
        if (v4 == 3) {
            v16 = a1->f0x10_64;
            v17 = a1->f0x0_64;
            if (v2 <= 24) {
                v18 = v17 + v16;
                v19 = v16 + 2;
                v8 = 24;
                v9 = ((((*(uint8_t *)v18 & v3) << 8) | *(uint8_t *)(v18 + 1)) << 8) | *(uint8_t *)(v18 + 2);
                a1->f0x10_64 = v19;
                goto L_b19;
            }
        } else {
            if (v4 != 4) {
                v9 = 0;
                goto L_b6;
            }
            v16 = a1->f0x10_64;
            if (v2 > 32) {
                v20 = a1->f0x0_64;
                v21 = v20 + v16;
                v22 = ((((((*(uint8_t *)v21 & v3) << 8) | *(uint8_t *)(v21 + 1)) << 8) | *(uint8_t *)(v21 + 2)) << 8) | *(uint8_t *)(v21 + 3);
                v23 = v16 + 4;
                v24 = v2 - 32;
                a1->f0x10_64 = v23;
                v25 = *(uint8_t *)(v23 + v20);
                a1->f0x18_32 = v24;
                return (v25 >> ((8 - (uint8_t)v24) & 0x1f)) | (v22 << ((uint8_t)v24 & 0x1f));
            }
            v17 = a1->f0x0_64;
        }
        v26 = v17 + v16;
        v27 = v16 + 3;
        v8 = 32;
        v9 = ((((((*(uint8_t *)v26 & v3) << 8) | *(uint8_t *)(v26 + 1)) << 8) | *(uint8_t *)(v26 + 2)) << 8) | *(uint8_t *)(v26 + 3);
        a1->f0x10_64 = v27;
    }
L_b19:
    v28 = v8 - v2;
    if (v8 != v2) {
        a1->f0x18_32 = 8 - v28;
        return v9 >> ((uint8_t)v28 & 0x1f);
    }
L_b6:
    a1->f0x10_64 = a1->f0x10_64 + 1;
    a1->f0x18_32 = 0;
    return v9;
}
