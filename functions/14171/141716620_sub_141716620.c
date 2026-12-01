/* sub_141716620 @ 0x141716620
 * 456 bytes, 39 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141716620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141716620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716620_0) == 20, "");

// 0x141716620 sub_141716620 (456 bytes)
// likely: the result (heuristic)
uint64_t sub_141716620(struct s_141716620_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v3, v11, v12, v20;
    uint64_t v2, v4, v6, v8, v9, v13, v14, v16, v18, v19, v21;
    void *v5, *v7, *v10, *v15, *v17;

    v1 = a1->f0x12_8;
    v2 = a1->f0x8_64 + (uint64_t)a2;
    if (v1 != 2) {
        if (v1 != 4) {
            return (uint64_t)a2;
        }
        v3 = a1->f0x11_8;
        if (v3 != 8) {
            if (v3 != 16) {
                return (uint64_t)a2;
            }
            if (a3 == 0) {
                v4 = 8;
                v5 = a2 + 6;
            } else {
                v4 = 2;
                v5 = a2;
            }
            v6 = (uint64_t)a2 + v4;
            while (v6 < v2) {
                *(uint8_t *)v5 = *(uint8_t *)v6;
                *(uint8_t *)(v5 + 1) = *(uint8_t *)(v6 + 1);
                *(uint8_t *)(v5 + 2) = *(uint8_t *)(v6 + 2);
                *(uint8_t *)(v5 + 3) = *(uint8_t *)(v6 + 3);
                *(uint8_t *)(v5 + 4) = *(uint8_t *)(v6 + 4);
                v7 = (void *)(v6 + 8);
                *(uint8_t *)(v5 + 5) = *(uint8_t *)(v6 + 5);
                v5 = v5 + 6;
                v6 = (uint64_t)v7;
            }
            a1->f0x13_8 = 48;
        } else {
            if (a3 == 0) {
                v8 = 4;
                v5 = a2 + 3;
            } else {
                v8 = 1;
                v5 = a2;
            }
            v9 = (uint64_t)a2 + v8;
            while (v9 < v2) {
                *(uint8_t *)v5 = *(uint8_t *)v9;
                *(uint8_t *)(v5 + 1) = *(uint8_t *)(v9 + 1);
                v10 = (void *)(v9 + 4);
                *(uint8_t *)(v5 + 2) = *(uint8_t *)(v9 + 2);
                v5 = v5 + 3;
                v9 = (uint64_t)v10;
            }
            a1->f0x13_8 = 24;
        }
        v11 = a1->f0x10_8;
        a1->f0x12_8 = 3;
        if (v11 == 6) {
            a1->f0x10_8 = 2;
        }
    } else {
        v12 = a1->f0x11_8;
        if (v12 != 8) {
            if (v12 != 16) {
                return (uint64_t)a2;
            }
            if (a3 == 0) {
                v13 = 4;
                v5 = a2 + 2;
            } else {
                v13 = 2;
                v5 = a2;
            }
            v14 = (uint64_t)a2 + v13;
            while (v14 < v2) {
                *(uint8_t *)v5 = *(uint8_t *)v14;
                v15 = (void *)(v14 + 4);
                *(uint8_t *)(v5 + 1) = *(uint8_t *)(v14 + 1);
                v5 = v5 + 2;
                v14 = (uint64_t)v15;
            }
            a1->f0x13_8 = 16;
        } else {
            if (a3 == 0) {
                v16 = 2;
                v5 = a2 + 1;
            } else {
                v16 = 1;
                v5 = a2;
            }
            v17 = a2 + v16;
            v18 = (uint64_t)v17 > v2 ? 0 : (v2 - (uint64_t)v17 + 1) >> 1;
            if (v18 != 0) {
                v19 = 0;
                do {
                    *(uint8_t *)v5 = *(uint8_t *)v17;
                    v19 = v19 + 1;
                    v5 = v5 + 1;
                    v17 = v17 + 2;
                } while (v19 < v18);
            }
            a1->f0x13_8 = 8;
        }
        v20 = a1->f0x10_8;
        a1->f0x12_8 = 1;
        if (v20 == 4) {
            v21 = (uint64_t)v5 - (uint64_t)a2;
            a1->f0x10_8 = 0;
            a1->f0x8_64 = v21;
            return v21;
        }
    }
    a2 = v5 - (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a2;
    return (uint64_t)a2;
}
