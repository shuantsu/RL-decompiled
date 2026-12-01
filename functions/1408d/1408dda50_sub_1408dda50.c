/* sub_1408dda50 @ 0x1408dda50
 * 829 bytes, 47 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dda83 sub_140324c10
 *   0x1408ddab5 sub_140324c10
 *   0x1408ddaeb sub_140324c10
 *   0x1408ddb16 sub_1405f1e20
 *   0x1408ddb22 sub_1405f5540
 *   0x1408ddb94 sub_1402d5360
 *   0x1408ddba4 memset (import)
 *   0x1408ddbf2 sub_140906ef0
 *   0x1408ddc20 sub_140396550
 *   0x1408ddc84 sub_1402d7bd0
 *   0x1408ddcac sub_140324c10
 *   0x1408ddd08 sub_1402d7bd0
 *   0x1408ddd2b sub_140324c10
 *   0x1408ddd46 memset (import)
 * structure: 27 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cde8f0 u"SkelControl: Trying To Control Bone Which Already Has Contro..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f9f60 g_1424f9f60 read|write 8
 * interface:
 *   signature: void sub_1408dda50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dda50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408dda50_34 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1408dda50_32 * */
    uint8_t _pad_0x2a0[64];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
    uint32_t f0x2ec_32;
    uint8_t _pad_0x2f0[360];
    uint64_t f0x458_64; /* pointer */
    uint32_t f0x460_32;
    uint32_t f0x464_32;
    uint64_t f0x468_64; /* pointer */
    uint32_t f0x470_32;
    uint32_t f0x474_32;
    uint8_t _pad_0x478[80];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dda50_0) == 1228, "");

struct s_1408dda50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408dda50_33 * */
    uint8_t _pad_0x58[336];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dda50_32) == 436, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408dda50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408dda50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dda50_33) == 136, "");

struct s_1408dda50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dda50_34) == 212, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408dda50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[59];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64; /* struct s_1408dda50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dda50_35) == 248, "");

// 0x1408dda50 sub_1408dda50 (829 bytes)
// likely: that there is no result (heuristic)
void sub_1408dda50(struct s_1408dda50_0 *a1)
{
    int32_t v1, v3, v5, v11, v12, v14, v15, v20, v21, v22, v27, v28, v30;
    uint64_t v2, v4, v6, v13, v16, v23, v24, v29;
    struct s_1408dda50_32 *v7;
    void *v8;
    struct s_1408dda50_33 *v9;
    struct s_1408dda50_34 *v10;
    struct s_1408dda50_35 *v17, *v25;
    uint32_t v18, v19, v26;

    v1 = a1->f0x464_32;
    a1->f0x460_32 = 0;
    if (v1 <= -1) {
        a1->f0x464_32 = 0;
        v2 = a1->f0x458_64;
        if (v2 != 0) {
            a1->f0x458_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x474_32;
    a1->f0x470_32 = 0;
    if (v3 <= -1) {
        a1->f0x474_32 = 0;
        v4 = a1->f0x468_64;
        if (v4 != 0) {
            a1->f0x468_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = a1->f0x2ec_32;
    a1->f0x2e8_32 = 0;
    if (v5 <= -1) {
        a1->f0x2ec_32 = 0;
        v6 = a1->f0x2e0_64;
        if (v6 != 0) {
            a1->f0x2e0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = (struct s_1408dda50_32 *)a1->f0x298_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_1424f9f60;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v8 = *(ptr_u *)&g_1424f9f60;
            if (v8 == NULL) goto L_b17;
        }
        v9 = (struct s_1408dda50_33 *)v7->f0x50_64;
        if (v9 == NULL) {
            v7 = NULL;
        } else {
            while (v9 != v8) {
                v9 = (struct s_1408dda50_33 *)v9->f0x80_64;
                if (v9 == NULL) {
                    v7 = NULL;
                    break;
                }
            }
        }
    }
L_b17:
    v10 = (struct s_1408dda50_34 *)a1->f0x280_64;
    if (v10 == NULL || v7 == NULL) {
        return;
    }
    if ((int32_t)v7->f0x1b0_32 < 1) {
        return;
    }
    v11 = v10->f0xd0_32;
    sub_1402d5360((void *)a1 + 1112, (uint32_t)v11);
    memset(a1->f0x458_64, 255, (int64_t)v11) /* likely */;
    v12 = v7->f0x1b0_32;
    a1->f0x4c8_32 = a1->f0x4c8_32 + 1;
    if (v12 < 1) {
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (uint32_t)sub_140906ef0(a1->f0x280_64, *(uint64_u *)(v13 + v7->f0x1a8_64));
        if (v15 == -1) goto continue_b43;
        v16 = a1->f0x458_64 + v15;
        if (*(uint8_t *)v16 == 255) {
            *(uint8_t *)v16 = v14;
            v17 = *(ptr_u *)(v13 + v7->f0x1a8_64 + 8);
            if (v17 != NULL) {
                v18 = 0;
                do {
                    v19 = a1->f0x4c8_32;
                    if (v17->f0xe4_32 == v19) goto continue_b33;
                    v17->f0xe4_32 = v19;
                    v20 = a1->f0x2e8_32;
                    v21 = a1->f0x2ec_32;
                    v22 = v20 + 1;
                    a1->f0x2e8_32 = v22;
                    if (v22 > v21) {
                        v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
                        a1->f0x2ec_32 = v23;
                        v24 = a1->f0x2e0_64;
                        if (v24 != 0 || (int32_t)v23 >= 1) {
                            a1->f0x2e0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a1->f0x2e0_64 + ((int64_t)v20 << 3)) = v17;
                continue_b33:
                    v25 = (struct s_1408dda50_35 *)v17->f0xf0_64;
                    v26 = (v17->f0xa8_8 & 1) != 0 ? 1 : v18;
                    v17 = v25;
                    v18 = v26;
                } while (v17 != NULL);
                if (v26 != 0) {
                    if (a1->f0x470_32 == (uint32_t)(uint64_t)v25) {
                        v27 = a1->f0x474_32;
                        a1->f0x470_32 = v11;
                        if (v11 > v27) {
                            v28 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v27, 1);
                            a1->f0x474_32 = v28;
                            v29 = a1->f0x468_64;
                            if (v29 != 0 || v28 >= 1) {
                                a1->f0x468_64 = sub_140324c10(v29, (uint32_t)v28, 8) /* likely */;
                            }
                        }
                        memset(a1->f0x468_64, 255, (int64_t)v11) /* likely */;
                    }
                    *(uint8_t *)(v15 + a1->f0x468_64) = v14;
                }
            }
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"SkelControl: Trying To Control Bone Which Already Has Control List.") /* likely */;
        }
    continue_b43:
        v30 = v14 + 1;
        v13 = v13 + 24;
        v14 = v30;
    } while (v14 < v12);
    return;
}
