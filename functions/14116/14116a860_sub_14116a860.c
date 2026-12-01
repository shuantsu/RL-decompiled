/* sub_14116a860 @ 0x14116a860
 * 542 bytes, 32 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14116a860(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169900_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116a860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[12];
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a860_0) == 680, "");

struct s_14116a860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a860_2) == 8, "");

// 0x14116a860 sub_14116a860 (542 bytes)
// likely: that there is no result (heuristic)
void sub_14116a860(struct s_14116a860_0 *a1, uint32_t a2, struct s_14116a860_2 *a3)
{
    int32_t v1, v5, v6, v8, v16, v18, v19, v21, v22, v25, v27, v30, v31, v34;
    void *v2, *v4, *v7, *v9, *v17, *v20, *v29, *v32, *v36;
    uint64_t v3, v28, v33;
    int64_t v10, v24, v35;
    uint16_t v11, v12, v13, v14, v15;
    uint32_t v23, v26;

    v1 = a1->f0x288_32;
    v2 = (void *)a1->f0x2a0_64;
    v3 = (int64_t)v1 << 2;
    v4 = (void *)a3 + v3;
    *(uint16_u *)(v4 + 2) = 0xffff;
    a3->f0x2_16 = a3->f0x2_16 + a3->f0x6_16;
    if (v1 < 3) {
        v5 = 1;
        v6 = 0;
    } else {
        v7 = (void *)a3 + 10;
        v8 = 1;
        v9 = (void *)a3 + 2;
        v6 = 0;
        v10 = 2;
        do {
            v11 = *(uint16_u *)v7;
            v12 = *(uint16_u *)v9;
            if (v12 >= v11) {
                v7 = v7 + 4;
                v10 = v10 + 1;
                v13 = v11;
            } else {
                *(uint16_u *)v9 = v8;
                v6 = v6 + 1;
                v9 = v9 + 4;
                v13 = v12;
            }
            if (v6 < v8) {
                v14 = *(uint16_u *)v9;
                if (v14 < *(uint16_u *)v7) {
                    *(uint16_u *)v9 = v8;
                    v15 = v14;
                    v9 = v9 + 4;
                    v6 = v6 + 1;
                    goto continue_b9;
                }
            }
            v15 = *(uint16_u *)v7;
            v10 = v10 + 1;
            v7 = v7 + 4;
        continue_b9:
            v5 = v8 + 1;
            *(uint16_u *)((void *)a3 + ((int64_t)v8 << 2) + 2) = v15 + v13;
            v8 = v5;
        } while (v10 < v1);
    }
    v16 = v1 - 1;
    v17 = (void *)a3 + 6 + ((int64_t)v6 << 2);
    while (v5 < v16) {
        *(uint16_u *)(v17 - 4) = v5;
        *(uint16_u *)v17 = v5;
        v18 = v5 + 1;
        v5 = v18;
        v17 = v17 + 8;
    }
    v19 = v1 - 3;
    *(uint16_u *)(v4 - 6) = 0;
    if (v19 >= 0) {
        v20 = (void *)a3 - 10 + v3;
        v21 = v19;
        do {
            v22 = v21 - 1;
            *(uint16_u *)v20 = *(uint16_u *)((void *)a3 + ((uint64_t)*(uint16_u *)v20 << 2) + 2) + 1;
            v20 = v20 - 4;
            v21 = v22;
        } while (v21 > -1);
    }
    v23 = (uint32_t)a3->f0x2_16 + 1;
    v24 = (int64_t)v1 - 2;
    v25 = 0;
    v26 = 1;
    v27 = v1;
    for (;;) {
        if (v24 < 0) {
            v28 = 0;
        } else {
            v29 = (void *)a3 + 2 + (v24 << 2);
            v28 = 0;
            while (*(uint16_u *)v29 == (uint32_t)v25) {
                v28 = (uint32_t)v28 + 1;
                v24 = v24 - 1;
                if (v24 <= -1) break;
                v29 = v29 - 4;
            }
        }
        v30 = v26 - (uint32_t)v28;
        if (v30 < 1) goto continue_b26;
        v31 = v27 - v30;
        v32 = (void *)a3 + ((int64_t)v31 << 2);
        v33 = (uint32_t)v30;
        do {
            *(uint16_u *)(v32 + 2) = v25;
            *(uint8_t *)(v2 + *(uint16_u *)v32) = v25;
            v32 = v32 + 4;
            v33 = v33 - 1;
        } while (v33 != 0);
        *(uint32_u *)((void *)a1 + ((int64_t)v25 << 2) + 512) = v30;
        if (v27 == v30) break;
        v27 = v31;
    continue_b26:
        v34 = v25 + 1;
        if ((uint32_t)v34 == a2) {
            if (v27 >= 1) {
                v35 = 0;
                do {
                    v36 = (void *)a3 + (v35 << 2);
                    *(uint16_u *)(v36 + 2) = v34;
                    v35 = v35 + 1;
                    *(uint8_t *)(v2 + *(uint16_u *)v36) = v34;
                } while (v35 < v27);
            }
            *(uint32_u *)((void *)a1 + ((int64_t)v34 << 2) + 512) = v27;
            break;
        }
        v25 = v34;
        v26 = v28 << 1;
    }
    a1->f0x298_32 = *(uint16_u *)((void *)a3 + ((int64_t)(int32_t)a1->f0x288_32 << 2) - 2);
    a1->f0x29c_32 = v23;
    return;
}
