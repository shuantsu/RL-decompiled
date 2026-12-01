/* sub_140006730 @ 0x140006730
 * 572 bytes, 30 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140006730(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140006730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140006730_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006730_1) == 24, "");

struct s_140006730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2952];
    uint64_t f0xb88_64;
    uint64_t f0xb90_64;
    uint64_t f0xb98_64;
    uint64_t f0xba0_64;
    uint8_t _pad_0xba8[2296];
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[604];
    uint32_t f0x1700_32;
    uint32_t f0x1704_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006730_0) == 5896, "");

struct s_140006730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006730_32) == 28, "");

// 0x140006730 sub_140006730 (572 bytes)
// likely: that there is no result (heuristic)
void sub_140006730(struct s_140006730_0 *a1, struct s_140006730_1 *a2)
{
    struct s_140006730_32 *v1;
    void *v2, *v6, *v7, *v12, *v17, *v26, *v27, *v28, *v33, *v36, *v37;
    int32_t v3, v4, v5, v8, v9, v10, v14, v18, v24, v25, v30, v35;
    uint64_t v11, v13, v15, v16, v19, v20, v21, v23, v29, v31;
    uint32_t v22, v34, v38;
    uint16_t v32;

    v1 = (struct s_140006730_32 *)a2->f0x10_64;
    v2 = (void *)a2->f0x0_64;
    v3 = a2->f0x8_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x18_32;
    v6 = (void *)v1->f0x0_64;
    v7 = (void *)v1->f0x8_64;
    a1->f0xb88_64 = 0;
    a1->f0xb90_64 = 0;
    a1->f0xb98_64 = 0;
    a1->f0xba0_64 = 0;
    *(uint16_u *)(v2 + ((int64_t)*(int32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x14a0_32 << 2) + 2984) << 2) + 2) = 0;
    v8 = a1->f0x14a0_32 + 1;
    if (v8 > 572) {
        v9 = 0;
        v10 = v8;
    } else {
        v11 = 573 - (int64_t)v8;
        v12 = (void *)a1 + ((int64_t)v8 << 2) + 2984;
        v9 = 0;
        v13 = v11;
        do {
            v14 = *(uint32_u *)v12;
            v15 = (int64_t)v14 << 2;
            v16 = v15 + (uint64_t)v2;
            v17 = (void *)(v16 + 2);
            v18 = (uint32_t)*(uint16_u *)(v2 + ((uint64_t)*(uint16_u *)v17 << 2) + 2) + 1;
            if (v18 <= v5) {
                v19 = (uint32_t)v18;
            } else {
                v19 = (uint32_t)v5;
                v9 = v9 + 1;
            }
            *(uint16_u *)v17 = v19;
            if (v14 > v3) goto continue_b9;
            v20 = (uint64_t)a1 + ((int64_t)(int32_t)v19 << 1) + 2952;
            *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
            if (v14 < v4) {
                v21 = 0;
            } else {
                v21 = *(uint32_u *)(v7 + ((v14 - (int64_t)v4) << 2));
            }
            v22 = *(uint16_u *)v16;
            a1->f0x1700_32 = a1->f0x1700_32 + (uint32_t)(v21 + v19) * v22;
            if (v6 != NULL) {
                a1->f0x1704_32 = a1->f0x1704_32 + (*(uint16_u *)(v6 + v15 + 2) + (uint32_t)v21) * v22;
            }
        continue_b9:
            v12 = v12 + 4;
            v13 = v13 - 1;
        } while (v13 != 0);
        v10 = v8 + (uint32_t)v11;
    }
    if (v9 == 0) {
        return;
    }
    do {
        v23 = v5 - 1;
        if (*(uint16_u *)((void *)a1 + (v23 << 1) + 2952) != 0) goto continue_b16;
        for (;;) {
            v24 = (uint32_t)v23 - 1;
            if (*(uint16_u *)((void *)a1 + ((int64_t)v24 << 1) + 2952) == 0) {
                v23 = (uint32_t)v24;
            } else {
                v23 = (uint32_t)v24;
                break;
            }
        }
    continue_b16:
        v25 = v9 - 2;
        v26 = (void *)a1 + ((int64_t)(int32_t)v23 << 1);
        v27 = v26 + 2952;
        *(uint16_u *)v27 = *(uint16_u *)v27 - 1;
        v28 = v26 + 2954;
        *(uint16_u *)v28 = *(uint16_u *)v28 + 2;
        v29 = (uint64_t)a1 + ((int64_t)v5 << 1) + 2952;
        *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
        v9 = v25;
    } while (v9 > 0);
    if (v5 == 0) {
        return;
    }
    v30 = v5;
    v31 = v10;
    do {
        v32 = *(uint16_u *)((void *)a1 + ((int64_t)v30 << 1) + 2952);
        if (v32 == 0) goto continue_b26;
        v33 = (void *)a1 + (v31 << 2) + 2984;
        v34 = v32;
        do {
            v33 = v33 - 4;
            v35 = *(uint32_u *)v33;
            v31 = v31 - 1;
            if (v35 > v3) continue;
            v36 = v2 + ((int64_t)v35 << 2);
            v37 = v36 + 2;
            v38 = *(uint16_u *)v37;
            if (v38 != (uint32_t)v30) {
                a1->f0x1700_32 = a1->f0x1700_32 + (v30 - v38) * *(uint16_u *)v36;
                *(uint16_u *)v37 = v30;
            }
            v34 = v34 - 1;
        } while (v34 != 0);
    continue_b26:
        v30 = v30 - 1;
    } while (v30 != 0);
    return;
}
