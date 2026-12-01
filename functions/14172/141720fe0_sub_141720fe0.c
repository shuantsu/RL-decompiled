/* sub_141720fe0 @ 0x141720fe0
 * 371 bytes, 34 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141720fe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141720fe0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720fe0_0) == 20, "");

// 0x141720fe0 sub_141720fe0 (371 bytes)
// likely: that there is no result (heuristic)
void sub_141720fe0(struct s_141720fe0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8, v11, v12, v13, v14, v17;
    int32_t v3;
    void *v4, *v9, *v15;
    uint64_t v5, v10, v16;
    uint8_t v18, v19;

    if (a1->f0x11_8 != 8) {
        return;
    }
    if (a1->f0x12_8 != 1) {
        return;
    }
    if (a3 == 1) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = 0;
            v3 = 128;
            v4 = a2;
            v5 = v1;
            do {
                if (*(uint8_t *)a2 != 0) {
                    v2 = v2 | v3;
                }
                if (v3 < 2) {
                    *(uint8_t *)v4 = v2;
                    v2 = 0;
                    v3 = 128;
                    v4 = v4 + 1;
                } else {
                    v3 = v3 >> 1;
                }
                a2 = a2 + 1;
                v5 = v5 - 1;
            } while (v5 != 0);
            if (v3 != 128) {
                *(uint8_t *)v4 = v2;
            }
        }
    } else if (a3 == 2) {
        v6 = a1->f0x0_32;
        if (v6 != 0) {
            v7 = 6;
            v8 = 0;
            v9 = a2;
            v10 = v6;
            do {
                v11 = v8 | (((uint32_t)*(uint8_t *)a2 & 3) << ((uint8_t)v7 & 0x1f));
                if (v7 != 0) {
                    v7 = v7 - 2;
                    v8 = v11;
                } else {
                    *(uint8_t *)v9 = v11;
                    v7 = 6;
                    v8 = 0;
                    v9 = v9 + 1;
                }
                a2 = a2 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
            if (v7 != 6) {
                *(uint8_t *)v9 = v8;
            }
        }
    } else if (a3 == 4) {
        v12 = a1->f0x0_32;
        if (v12 != 0) {
            v13 = 4;
            v14 = 0;
            v15 = a2;
            v16 = v12;
            do {
                v17 = v14 | (((uint32_t)*(uint8_t *)a2 & 0xf) << ((uint8_t)v13 & 0x1f));
                if (v13 != 0) {
                    v13 = v13 - 4;
                    v14 = v17;
                } else {
                    *(uint8_t *)v15 = v17;
                    v13 = 4;
                    v14 = 0;
                    v15 = v15 + 1;
                }
                a2 = a2 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
            if (v13 != 4) {
                *(uint8_t *)v15 = v14;
            }
        }
    }
    v18 = a1->f0x12_8;
    a1->f0x11_8 = a3;
    v19 = (uint8_t)a3 * v18;
    a1->f0x13_8 = v19;
    if (v19 >= 8) {
        a1->f0x8_64 = ((uint64_t)v19 >> 3) * a1->f0x0_32;
        return;
    }
    a1->f0x8_64 = (a1->f0x0_32 * (uint64_t)v19 + 7) >> 3;
    return;
}
