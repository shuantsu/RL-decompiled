/* sub_1417138b0 @ 0x1417138b0
 * 445 bytes, 24 blocks, 122 instructions; found by CallTarget (High confidence); state ok
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417138b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417138b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417138b0_0) == 20, "");

// 0x1417138b0 sub_1417138b0 (445 bytes)
// likely: that there is no result (heuristic)
void sub_1417138b0(struct s_1417138b0_0 *a1, void *a2)
{
    uint8_t v1, v3, v22, v23, v24;
    uint32_t v2;
    uint64_t v4, v7, v10, v13, v17, v21;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20;

    v1 = a1->f0x11_8;
    v2 = a1->f0x0_32;
    if (v1 < 8) {
        return;
    }
    v3 = a1->f0x10_8;
    if ((v3 & 2) != 0) {
        return;
    }
    if (v3 != 0) {
        if (v3 == 4) {
            if (v1 != 8) {
                v4 = (uint64_t)v2 << 2;
                v5 = a2 - 1 + v4;
                if (v2 != 0) {
                    v6 = v5 + v4;
                    v7 = v2;
                    do {
                        *(uint8_t *)v6 = *(uint8_t *)v5;
                        *(uint8_t *)(v6 - 1) = *(uint8_t *)(v5 - 1);
                        v8 = v5 - 2;
                        *(uint8_t *)(v6 - 2) = *(uint8_t *)v8;
                        v9 = v5 - 3;
                        *(uint8_t *)(v6 - 3) = *(uint8_t *)v9;
                        *(uint8_t *)(v6 - 4) = *(uint8_t *)v8;
                        *(uint8_t *)(v6 - 5) = *(uint8_t *)v9;
                        *(uint8_t *)(v6 - 6) = *(uint8_t *)v8;
                        *(uint8_t *)(v6 - 7) = *(uint8_t *)v9;
                        v5 = v5 - 4;
                        v6 = v6 - 8;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                }
            } else {
                v10 = (uint64_t)v2 << 1;
                v11 = a2 + v10 - 1;
                if (v2 != 0) {
                    v12 = v11 + v10;
                    v13 = v2;
                    do {
                        *(uint8_t *)v12 = *(uint8_t *)v11;
                        v14 = v11 - 1;
                        *(uint8_t *)(v12 - 1) = *(uint8_t *)v14;
                        *(uint8_t *)(v12 - 2) = *(uint8_t *)v14;
                        *(uint8_t *)(v12 - 3) = *(uint8_t *)v14;
                        v11 = v11 - 2;
                        v12 = v12 - 4;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
            }
        }
    } else if (v1 != 8) {
        v15 = a2 - 1 + ((uint64_t)v2 << 1);
        if (v2 != 0) {
            v16 = v15 + ((uint64_t)v2 << 2);
            v17 = v2;
            do {
                *(uint8_t *)v16 = *(uint8_t *)v15;
                v18 = v15 - 1;
                *(uint8_t *)(v16 - 1) = *(uint8_t *)v18;
                *(uint8_t *)(v16 - 2) = *(uint8_t *)v15;
                *(uint8_t *)(v16 - 3) = *(uint8_t *)v18;
                *(uint8_t *)(v16 - 4) = *(uint8_t *)v15;
                *(uint8_t *)(v16 - 5) = *(uint8_t *)v18;
                v15 = v15 - 2;
                v16 = v16 - 6;
                v17 = v17 - 1;
            } while (v17 != 0);
        }
    } else {
        v19 = a2 - 1 + v2;
        if (v2 != 0) {
            v20 = v19 + ((uint64_t)v2 << 1);
            v21 = v2;
            do {
                *(uint8_t *)v20 = *(uint8_t *)v19;
                *(uint8_t *)(v20 - 1) = *(uint8_t *)v19;
                *(uint8_t *)(v20 - 2) = *(uint8_t *)v19;
                v19 = v19 - 1;
                v20 = v20 - 3;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
    }
    a1->f0x12_8 = a1->f0x12_8 + 2;
    v22 = a1->f0x11_8;
    v23 = a1->f0x12_8;
    a1->f0x10_8 = a1->f0x10_8 | 2;
    v24 = v22 * v23;
    a1->f0x13_8 = v24;
    if (v24 >= 8) {
        a1->f0x8_64 = ((uint64_t)v24 >> 3) * v2;
        return;
    }
    a1->f0x8_64 = (v24 * (uint64_t)v2 + 7) >> 3;
    return;
}
