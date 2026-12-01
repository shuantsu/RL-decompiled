/* sub_1417131b0 @ 0x1417131b0
 * 608 bytes, 37 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417131b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1417131b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[1];
            uint8_t f0x13_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417131b0_0) == 20, "");

// 0x1417131b0 sub_1417131b0 (608 bytes)
// likely: that there is no result (heuristic)
void sub_1417131b0(struct s_1417131b0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v4, v6, v9, v11, v15;
    uint8_t v3, v29;
    void *v5, *v7, *v10, *v12, *v14, *v16, *v18, *v19, *v21, *v27;
    uint64_t v8, v13, v17, v20, v22, v23, v24, v25, v26, v28, v30, v31, v32;

    v1 = a5;
    v2 = a1->f0x0_32;
    if (a1->f0x10_8 != 3) {
        return;
    }
    v3 = a1->f0x11_8;
    if (v3 <= 7) {
        if (v3 == 1) {
            v4 = v2 - 1;
            if (v2 != 0) {
                v5 = a2 + ((uint64_t)v4 >> 3);
                v6 = 7 - (v4 & 7);
                v7 = a2 - 1 + v2;
                v8 = v2;
                do {
                    *(uint8_t *)v7 = lshr8(*(uint8_t *)v5, (uint8_t)v6 & 0x1f) & 1;
                    if (v6 != 7) {
                        v6 = v6 + 1;
                    } else {
                        v5 = v5 - 1;
                        v6 = 0;
                    }
                    v7 = v7 - 1;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
        } else if (v3 == 2) {
            v9 = v2 - 1;
            if (v2 != 0) {
                v10 = a2 + ((uint64_t)v9 >> 2);
                v11 = 6 - ((v9 & 3) << 1);
                v12 = a2 - 1 + v2;
                v13 = v2;
                do {
                    *(uint8_t *)v12 = lshr8(*(uint8_t *)v10, (uint8_t)v11 & 0x1f) & 3;
                    if (v11 != 6) {
                        v11 = v11 + 2;
                    } else {
                        v10 = v10 - 1;
                        v11 = 0;
                    }
                    v12 = v12 - 1;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        } else if (v3 == 4) {
            if (v2 != 0) {
                v14 = a2 + ((uint64_t)(v2 - 1) >> 1);
                v15 = (v2 & 1) << 2;
                v16 = a2 - 1 + v2;
                v17 = v2;
                do {
                    *(uint8_t *)v16 = lshr8(*(uint8_t *)v14, (uint8_t)v15 & 0x1f) & 0xf;
                    if (v15 != 4) {
                        v15 = v15 + 4;
                    } else {
                        v14 = v14 - 1;
                        v15 = 0;
                    }
                    v16 = v16 - 1;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
        }
        a1->f0x11_8 = 8;
        a1->f0x13_8 = 8;
        a1->f0x8_64 = v2;
    }
    if (a1->f0x11_8 != 8) {
        return;
    }
    v18 = a2 - 1;
    v19 = v18 + v2;
    if (v1 < 1) {
        v20 = v2 * 3;
        if (v2 != 0) {
            v21 = v18 + v20;
            v22 = v2;
            do {
                v23 = *(uint8_t *)v19;
                *(uint8_t *)v21 = *(uint8_t *)(a3 + (v23 << 1) + v23 + 2);
                v24 = *(uint8_t *)v19;
                *(uint8_t *)(v21 - 1) = *(uint8_t *)(a3 + (v24 << 1) + v24 + 1);
                v25 = *(uint8_t *)v19;
                *(uint8_t *)(v21 - 2) = *(uint8_t *)(a3 + (v25 << 1) + v25);
                v19 = v19 - 1;
                v21 = v21 - 3;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        a1->f0x10_32 = 0x18030802;
        a1->f0x8_64 = v20;
    } else {
        v26 = v2 << 2;
        if (v2 != 0) {
            v27 = v18 + v26;
            v28 = v2;
            do {
                v29 = *(uint8_t *)v19;
                if (v29 < v1) {
                    *(uint8_t *)v27 = *(uint8_t *)(a4 + v29);
                } else {
                    *(uint8_t *)v27 = 255;
                }
                v30 = *(uint8_t *)v19;
                *(uint8_t *)(v27 - 1) = *(uint8_t *)(a3 + (v30 << 1) + v30 + 2);
                v31 = *(uint8_t *)v19;
                *(uint8_t *)(v27 - 2) = *(uint8_t *)(a3 + (v31 << 1) + v31 + 1);
                v32 = *(uint8_t *)v19;
                *(uint8_t *)(v27 - 3) = *(uint8_t *)(a3 + (v32 << 1) + v32);
                v19 = v19 - 1;
                v27 = v27 - 4;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
        a1->f0x10_32 = 0x20040806;
        a1->f0x8_64 = v26;
    }
    return;
}
