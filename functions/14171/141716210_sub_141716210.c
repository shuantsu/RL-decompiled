/* sub_141716210 @ 0x141716210
 * 245 bytes, 23 blocks, 75 instructions; found by CallTarget (High confidence); state ok
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141716210(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141716210_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716210_0) == 18, "");

// 0x141716210 sub_141716210 (245 bytes)
// likely: that there is no result (heuristic)
void sub_141716210(struct s_141716210_0 *a1, void *a2)
{
    uint8_t v1, v2, v7, v10, v11, v15, v18, v19, v21, v24;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v12, *v14, *v16, *v17, *v22, *v25;
    uint64_t v5, v13, v20, v23;

    v1 = a1->f0x10_8;
    if ((v1 & 2) == 0) {
        return;
    }
    v2 = a1->f0x11_8;
    v3 = a1->f0x0_32;
    if (v2 != 8) {
        if (v2 != 16) {
            return;
        }
        if (v1 != 2) {
            if (v1 == 6 && v3 != 0) {
                v4 = a2 + 1;
                v5 = v3;
                do {
                    v6 = v4 - 1;
                    v7 = *(uint8_t *)v6;
                    v8 = v4 + 3;
                    *(uint8_t *)v6 = *(uint8_t *)v8;
                    v9 = v4 + 4;
                    v10 = *(uint8_t *)v9;
                    *(uint8_t *)v8 = v7;
                    v11 = *(uint8_t *)v4;
                    *(uint8_t *)v4 = v10;
                    *(uint8_t *)v9 = v11;
                    v4 = v4 + 8;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
        } else if (v3 != 0) {
            v12 = a2 + 1;
            v13 = v3;
            do {
                v14 = v12 - 1;
                v15 = *(uint8_t *)v14;
                v16 = v12 + 3;
                *(uint8_t *)v14 = *(uint8_t *)v16;
                v17 = v12 + 4;
                v18 = *(uint8_t *)v17;
                *(uint8_t *)v16 = v15;
                v19 = *(uint8_t *)v12;
                *(uint8_t *)v12 = v18;
                *(uint8_t *)v17 = v19;
                v12 = v12 + 6;
                v13 = v13 - 1;
            } while (v13 != 0);
            return;
        }
    } else if (v1 != 2) {
        if (v1 == 6 && v3 != 0) {
            v20 = v3;
            do {
                v21 = *(uint8_t *)a2;
                v22 = a2 + 2;
                *(uint8_t *)a2 = *(uint8_t *)v22;
                *(uint8_t *)v22 = v21;
                a2 = a2 + 4;
                v20 = v20 - 1;
            } while (v20 != 0);
            return;
        }
    } else if (v3 != 0) {
        v23 = v3;
        do {
            v24 = *(uint8_t *)a2;
            v25 = a2 + 2;
            *(uint8_t *)a2 = *(uint8_t *)v25;
            *(uint8_t *)v25 = v24;
            a2 = a2 + 3;
            v23 = v23 - 1;
        } while (v23 != 0);
        return;
    }
    return;
}
