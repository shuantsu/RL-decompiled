/* sub_14033ebb0 @ 0x14033ebb0
 * 1011 bytes, 58 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033ec5b sub_140303d60
 *   0x14033ec7b sub_14030ad50
 *   0x14033ecb2 memmove (import)
 *   0x14033ecc6 sub_1402d7bd0
 *   0x14033ecec sub_140324c10
 *   0x14033ed80 sub_14038f5c0
 *   0x14033edd0 sub_1402d7bd0
 *   0x14033edfb sub_140324c10
 *   0x14033ee70 sub_1402d7bd0
 *   0x14033ee90 sub_140324c10
 *   0x14033ef58 memmove (import)
 *   0x14033ef88 sub_140324820
 *   0x14033ef99 sub_1417096b8
 * structure: 30 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: i64@rax sub_14033ebb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14033ebb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14033ebb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14033ebb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_1) == 32, "");

struct s_14033ebb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_0) == 112, "");

struct s_14033ebb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14033ebb0_33 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_32) == 16, "");

struct s_14033ebb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_33) == 20, "");

struct s_14033ebb0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14033ebb0_35 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_34) == 16, "");

struct s_14033ebb0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033ebb0_35) == 20, "");

// 0x14033ebb0 sub_14033ebb0 (1011 bytes)
// likely: the result (heuristic)
struct s_14033ebb0_1 *sub_14033ebb0(struct s_14033ebb0_0 *a1, struct s_14033ebb0_1 *a2, uint32_t a3)
{
    int32_t v1, v9, v24, v25, v26, v32, v33, v34, v38, v40, v43, v44, v45, v46;
    void *v2, *v4, *v16, *v22, *v27, *v29, *v39;
    uint64_t v3, v6, v7, v8, v10, v11, v12, v18, v19, v28, v30, v35, v36, v47;
    uint32_t v5, v17, v42;
    struct s_14033ebb0_32 *v13;
    bool v14;
    struct s_14033ebb0_33 *v15;
    struct s_14033ebb0_34 *v20, *v23, *v31;
    struct s_14033ebb0_35 *v21, *v37;
    int64_t v41;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x60_64;
        v3 = 0;
        v4 = v2;
        do {
            v5 = v3 + 1;
            if (*(uint32_u *)v4 != a3) goto continue_14033ebe8;
            local_50 = 0;
            local_48 = 0;
            v6 = (uint64_t)(uint32_t)v3 * 40;
            sub_140303d60(&local_60, v2 + 8 + v6);
            if ((int32_t)v3 < (int32_t)v5) {
                v7 = v6;
                v8 = 1;
                do {
                    sub_14030ad50(a1->f0x60_64 + 8 + v7);
                    v7 = v7 + 40;
                    v8 = v8 - 1;
                } while (v8 != 0);
            }
            v9 = a1->f0x68_32 + ~(uint32_t)v3;
            if (v9 != 0) {
                v10 = a1->f0x60_64;
                memmove(v10 + v6, v10 + (int64_t)(int32_t)v5 * 40, (int64_t)v9 * 40, v10) /* likely */;
            }
            a1->f0x68_32 = a1->f0x68_32 - 1;
            v11 = sub_1402d7bd0(a1->f0x68_32, a1->f0x6c_32, 40);
            if ((uint32_t)v11 != a1->f0x6c_32) {
                a1->f0x6c_32 = v11;
                v12 = a1->f0x60_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a1->f0x60_64 = sub_140324c10(v12, (uint32_t)(v11 * 5) << 3, 8) /* likely */;
                }
            }
            a2->f0x10_32 = 0;
            a2->f0x18_64 = 0;
            a2->f0x0_64 = local_60;
            a2->f0x8_64 = local_58;
            v13 = (struct s_14033ebb0_32 *)local_48;
            v14 = v13 == NULL;
            if (!v14) {
                v15 = (struct s_14033ebb0_33 *)v13->f0x0_64;
                v16 = (void *)v15 + (int64_t)(int32_t)v13->f0x8_32 * 24;
                shadow_0 = (uint64_t)v16;
                while (v15 != v16) {
                    v17 = v15->f0x10_32;
                    v18 = v15->f0x8_64;
                    v19 = v15->f0x0_64;
                    if (v19 == 0 || v18 == 0) goto continue_b41;
                    v20 = (struct s_14033ebb0_34 *)a2->f0x18_64;
                    if (v20 != NULL) {
                        v21 = (struct s_14033ebb0_35 *)v20->f0x0_64;
                        v22 = (void *)v21 + (int64_t)(int32_t)v20->f0x8_32 * 24;
                        while (v21 != v22) {
                            if (v21->f0x0_64 == v19 && v21->f0x8_64 == v18) {
                                v21->f0x10_32 = v17 != 0;
                                goto continue_b41;
                            }
                            v21 = (void *)v21 + 24;
                        }
                    } else {
                        v23 = (struct s_14033ebb0_34 *)sub_14038f5c0(16) /* likely */;
                        shadow_3 = (uint64_t)v23;
                        if (v23 != NULL) {
                            *(uint128_u *)v23 = 0;
                            v23->f0x0_64 = 0;
                            v23->f0x8_64 = 0;
                        }
                        a2->f0x18_64 = (uint64_t)v23;
                        a2->f0x10_32 = a2->f0x10_32 + 1;
                        v24 = *(uint32_u *)&g_1424f2068;
                        v25 = v24 + 1;
                        *(uint32_u *)&g_1424f2068 = v25;
                        v26 = *(uint32_u *)&g_1424f206c;
                        if (v25 <= v26) {
                            v27 = *(ptr_u *)&g_1424f2060;
                            *(uint64_u *)(v27 + ((int64_t)v24 << 3)) = a2->f0x18_64;
                        } else {
                            v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                            *(uint32_u *)&g_1424f206c = v28;
                            v29 = *(ptr_u *)&g_1424f2060;
                            if (v29 != NULL || (int32_t)v28 >= 1) {
                                v30 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                                *(uint64_u *)&g_1424f2060 = v30;
                                *(uint64_u *)(v30 + ((int64_t)v24 << 3)) = a2->f0x18_64;
                            } else {
                                *(uint64_u *)(v29 + ((int64_t)v24 << 3)) = a2->f0x18_64;
                            }
                        }
                    }
                    v31 = (struct s_14033ebb0_34 *)a2->f0x18_64;
                    v32 = v31->f0x8_32;
                    v33 = v32 + 1;
                    v31->f0x8_32 = v33;
                    v34 = v31->f0xc_32;
                    if (v33 > v34) {
                        v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 24);
                        v31->f0xc_32 = v35;
                        v36 = v31->f0x0_64;
                        if (v36 != 0 || (int32_t)v35 >= 1) {
                            v31->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v37 = (struct s_14033ebb0_35 *)(v31->f0x0_64 + (int64_t)v32 * 24);
                    v37->f0x0_64 = v19;
                    v37->f0x8_64 = v18;
                    v16 = (void *)shadow_0;
                    v37->f0x10_32 = v17 != 0;
                continue_b41:
                    v15 = (void *)v15 + 24;
                }
            }
            if (v14) {
                return a2;
            }
            v38 = *(uint32_u *)&g_1424f2068;
            if (v38 >= 1) {
                v39 = *(ptr_u *)&g_1424f2060;
                v40 = 0;
                v41 = 0;
                v42 = *(uint64_u *)v39 != (uint64_t)v13;
                v43 = 0;
                v44 = v38;
                do {
                    v45 = v40 + 1;
                    v41 = v41 + 1;
                    if (v41 < v38) {
                        while (v42 == (*(uint64_u *)(v39 + (v41 << 3)) != (uint64_t)v13)) {
                            v45 = v45 + 1;
                            v41 = v41 + 1;
                            if (v41 >= v38) break;
                        }
                    }
                    v46 = v45 - v40;
                    if (v42 == 0) goto continue_b53;
                    if (v43 != v40) {
                        memmove(v39 + ((int64_t)v43 << 3), v39 + ((int64_t)v40 << 3), (int64_t)v46 << 3) /* likely */;
                        v44 = v38;
                        v39 = *(ptr_u *)&g_1424f2060;
                    }
                    v43 = v43 + v46;
                continue_b53:
                    v40 = v45;
                    v42 = v42 ^ 1;
                } while (v40 < v44);
                *(uint32_u *)&g_1424f2068 = v43;
            }
            v13->f0x8_64 = 0;
            v47 = v13->f0x0_64;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                v13->f0x0_64 = 0;
            }
            sub_14038f780();
            return a2;
        continue_14033ebe8:
            v3 = v5;
            v4 = v4 + 40;
        } while ((int32_t)v5 < v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return a2;
}
