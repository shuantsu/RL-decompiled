/* sub_14174d530 @ 0x14174d530
 * 1073 bytes, 42 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174d543 sub_14174ac70
 *   0x14174d54f sub_141767260
 *   0x14174d5c7 sub_141767260
 *   0x14174d5e7 sub_141767260
 *   0x14174d5f7 sub_141767260
 *   0x14174d607 sub_1417672b0
 *   0x14174d619 sub_1417672b0
 *   0x14174d650 sub_14174f020
 *   0x14174d679 sub_141767260
 *   0x14174d68b sub_141767260
 *   0x14174d6b8 sub_14174ee30
 *   0x14174d6f7 sub_141767260
 *   0x14174d718 sub_141767260
 *   0x14174d72f sub_141767260
 *   0x14174d73f sub_141767260
 *   0x14174d74f sub_141767260
 *   0x14174d77a sub_14174f280
 *   0x14174d7a1 sub_141767260
 *   0x14174d7cb sub_141767260
 *   0x14174d7f3 sub_14174ed30
 *   0x14174d818 sub_14174ed30
 *   0x14174d830 sub_1417672b0
 *   0x14174d854 sub_14174ed30
 *   0x14174d87c sub_141767260
 *   0x14174d8a7 sub_141767260
 *   0x14174d8be sub_141767260
 *   0x14174d8d5 sub_141767260
 *   0x14174d90e sub_14174f150
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14174d530(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174d530_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64; /* struct s_14174d530_32 * */
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d530_0) == 584, "");

struct s_14174d530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d530_32) == 12, "");

struct s_14174d530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174d530_33) == 20, "");

// 0x14174d530 sub_14174d530 (1073 bytes)
// likely: the result (heuristic)
int8_t sub_14174d530(struct s_14174d530_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v4, v5, v13, v19, v20, v25, v31;
    uint32_t v2, v11, v22, v23, v27, v33, v34, v37;
    void *v3, *v10, *v16, *v18;
    uint64_t v6, v9, v14, v15, v17, v21, v24, v26, v28, v30, v32, v35, v36;
    uint128_t v7, v8, v29;
    struct s_14174d530_33 *v12;
    struct s_14174d530_32 *v38;
    uint8_t local_58[16];
    uint8_t local_48[4];

    sub_14174ac70(a1);
    v1 = (uint32_t)sub_141767260(a3, a2);
    a1->f0x0_32 = v1;
    if (v1 >= 10) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    *(uint8_t *)local_48 = 0;
    if (v1 >= 1) {
        v2 = *(uint32_u *)local_48;
        v3 = (void *)a1 + 16;
        v4 = 0;
        do {
            v5 = (uint32_t)sub_141767260(a3, a2);
            if (v5 >= 1) {
                v6 = (uint32_t)v5;
                do {
                    *(uint32_u *)local_58 = (uint32_t)sub_141767260(a3, a2);
                    *(uint32_u *)&local_58[4] = (uint32_t)sub_141767260(a3, a2);
                    sub_1417672b0(a3, a2, /*out xmm0*/ &v7);
                    *(uint32_u *)&local_58[12] = v7;
                    sub_1417672b0(a3, a2, /*out xmm0*/ &v8);
                    v9 = *(uint64_u *)v3;
                    *(uint32_u *)&local_58[8] = v8;
                    if (*(uint64_u *)(v3 + 8) <= v9) {
                        v10 = v3 - 8;
                        v11 = (((int64_t)(v9 - *(uint64_u *)v10) / 20) << 1) + 2;
                        sub_14174f020(v10, v11);
                    }
                    v12 = *(ptr_u *)v3;
                    *(uint128_u *)v12 = *(uint128_u *)local_58;
                    v12->f0x10_32 = v2;
                    *(uint64_u *)v3 = *(uint64_u *)v3 + 20;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
            v13 = (uint32_t)sub_141767260(a3, a2);
            if (v13 < 1) goto continue_b16;
            v14 = (uint32_t)v13;
            do {
                v15 = sub_141767260(a3, a2);
                v16 = v3 + 240;
                v17 = *(uint64_u *)v16;
                if (*(uint64_u *)(v3 + 248) <= v17) {
                    v18 = v3 + 232;
                    sub_14174ee30(v18, (uint32_t)(((int64_t)(v17 - *(uint64_u *)v18) >> 2 << 1) + 2));
                }
                *(uint32_u *)*(uint64_u *)v16 = v15;
                *(uint64_u *)v16 = *(uint64_u *)v16 + 4;
                v14 = v14 - 1;
            } while (v14 != 0);
        continue_b16:
            v19 = v4 + 1;
            v3 = v3 + 24;
            v4 = v19;
        } while (v4 < (int32_t)a1->f0x0_32);
    }
    v20 = (uint32_t)sub_141767260(a3, a2);
    if (v20 >= 1) {
        v21 = (uint32_t)v20;
        do {
            v22 = (uint32_t)sub_141767260(a3, a2);
            *(uint32_u *)&local_58[8] = v22 == -1 ? 0xffffffff : v22;
            *(uint32_u *)&local_58[4] = (uint32_t)sub_141767260(a3, a2);
            *(uint32_u *)local_58 = (uint32_t)sub_141767260(a3, a2);
            v23 = (uint32_t)sub_141767260(a3, a2);
            *(uint32_u *)&local_58[12] = v23 == -1 ? 0xffffffff : v23;
            v24 = a1->f0x1f0_64;
            if (a1->f0x1f8_64 <= v24) {
                sub_14174f280((void *)a1 + 488, (uint32_t)(((int64_t)(v24 - a1->f0x1e8_64) >> 4 << 1) + 2));
            }
            *(uint128_u *)a1->f0x1f0_64 = *(uint128_u *)local_58;
            a1->f0x1f0_64 = a1->f0x1f0_64 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    v25 = (uint32_t)sub_141767260(a3, a2);
    if (v25 >= 1) {
        v26 = (uint32_t)v25;
        do {
            v27 = (uint32_t)sub_141767260(a3, a2);
            v28 = a1->f0x208_64;
            if (v27 != -1) {
                if (a1->f0x210_64 <= v28) {
                    sub_14174ed30((void *)a1 + 512, (uint32_t)(((int64_t)(v28 - a1->f0x200_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)a1->f0x208_64 = v27;
            } else {
                if (a1->f0x210_64 <= v28) {
                    sub_14174ed30((void *)a1 + 512, (uint32_t)(((int64_t)(v28 - a1->f0x200_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)a1->f0x208_64 = 0xffffffff;
            }
            a1->f0x208_64 = a1->f0x208_64 + 4;
            sub_1417672b0(a3, a2, /*out xmm0*/ &v29);
            v30 = a1->f0x220_64;
            if (a1->f0x228_64 <= v30) {
                sub_14174ed30((void *)a1 + 536, (uint32_t)(((int64_t)(v30 - a1->f0x218_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)a1->f0x220_64 = v29;
            a1->f0x220_64 = a1->f0x220_64 + 4;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    v31 = (uint32_t)sub_141767260(a3, a2);
    if (v31 < 1) {
        return 1;
    }
    v32 = (uint32_t)v31;
    do {
        v33 = (uint32_t)sub_141767260(a3, a2);
        *(uint32_u *)local_58 = v33 == -1 ? 0xffffffff : v33;
        v34 = (uint32_t)sub_141767260(a3, a2);
        *(uint32_u *)&local_58[4] = v34 == -1 ? 0xffffffff : v34;
        v35 = sub_141767260(a3, a2);
        v36 = a1->f0x238_64;
        if (a1->f0x240_64 <= v36) {
            v37 = (((int64_t)(v36 - a1->f0x230_64) / 12) << 1) + 2;
            sub_14174f150((void *)a1 + 560, v37);
        }
        v38 = (struct s_14174d530_32 *)a1->f0x238_64;
        v38->f0x0_64 = *(uint64_u *)local_58;
        v38->f0x8_32 = (uint32_t)v35 == -1 ? 0xffffffff : (uint32_t)v35;
        a1->f0x238_64 = a1->f0x238_64 + 12;
        v32 = v32 - 1;
    } while (v32 != 0);
    return 1;
}
