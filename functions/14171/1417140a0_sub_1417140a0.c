/* sub_1417140a0 @ 0x1417140a0
 * 334 bytes, 20 blocks, 93 instructions; found by CallTarget (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417140a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417140a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417140a0_0) == 18, "");

// 0x1417140a0 sub_1417140a0 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1417140a0(struct s_1417140a0_0 *a1, uint64_t a2)
{
    uint8_t v1, v7, v8, v13, v18, v19, v25;
    uint32_t v2;
    void *v3, *v4, *v6, *v9, *v10, *v11, *v14, *v15, *v17, *v20, *v21, *v22, *v24, *v26;
    uint64_t v5, v12, v16, v23;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_32;
    if (v1 != 6) {
        if (v1 != 4) {
            return;
        }
        if (a1->f0x11_8 != 8) {
            v3 = (void *)(a1->f0x8_64 + a2);
            if (v2 != 0) {
                v4 = v3;
                v5 = v2;
                do {
                    v6 = v4 - 4;
                    v7 = *(uint8_t *)(v3 - 1);
                    v8 = *(uint8_t *)(v3 - 2);
                    v9 = v3 - 4;
                    *(uint8_t *)(v4 - 1) = *(uint8_t *)(v3 - 3);
                    *(uint8_t *)(v4 - 2) = *(uint8_t *)v9;
                    *(uint8_t *)(v4 - 3) = v7;
                    *(uint8_t *)v6 = v8;
                    v3 = v9;
                    v4 = v6;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        } else {
            v10 = (void *)(a2 + a1->f0x8_64);
            if (v2 != 0) {
                v11 = v10;
                v12 = v2;
                do {
                    v13 = *(uint8_t *)(v10 - 1);
                    v10 = v10 - 2;
                    *(uint8_t *)(v11 - 1) = *(uint8_t *)v10;
                    v11 = v11 - 2;
                    *(uint8_t *)v11 = v13;
                    v12 = v12 - 1;
                } while (v12 != 0);
                return;
            }
        }
    } else if (a1->f0x11_8 != 8) {
        v14 = (void *)(a1->f0x8_64 + a2);
        if (v2 != 0) {
            v15 = v14;
            v16 = v2;
            do {
                v17 = v15 - 8;
                v18 = *(uint8_t *)(v14 - 1);
                v19 = *(uint8_t *)(v14 - 2);
                v20 = v14 - 8;
                *(uint8_t *)(v15 - 1) = *(uint8_t *)(v14 - 3);
                *(uint8_t *)(v15 - 2) = *(uint8_t *)(v14 - 4);
                *(uint8_t *)(v15 - 3) = *(uint8_t *)(v14 - 5);
                *(uint8_t *)(v15 - 4) = *(uint8_t *)(v14 - 6);
                *(uint8_t *)(v15 - 5) = *(uint8_t *)(v14 - 7);
                *(uint8_t *)(v15 - 6) = *(uint8_t *)v20;
                *(uint8_t *)(v15 - 7) = v18;
                *(uint8_t *)v17 = v19;
                v14 = v20;
                v15 = v17;
                v16 = v16 - 1;
            } while (v16 != 0);
            return;
        }
    } else {
        v21 = (void *)(a2 + a1->f0x8_64);
        if (v2 != 0) {
            v22 = v21;
            v23 = v2;
            do {
                v24 = v22 - 4;
                v25 = *(uint8_t *)(v21 - 1);
                v26 = v21 - 4;
                *(uint8_t *)(v22 - 1) = *(uint8_t *)(v21 - 2);
                *(uint8_t *)(v22 - 2) = *(uint8_t *)(v21 - 3);
                *(uint8_t *)(v22 - 3) = *(uint8_t *)v26;
                *(uint8_t *)v24 = v25;
                v21 = v26;
                v22 = v24;
                v23 = v23 - 1;
            } while (v23 != 0);
            return;
        }
    }
    return;
}
