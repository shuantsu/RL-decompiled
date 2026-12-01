/* addCallback @ 0x1414af830
 * name: addCallback (registration table, likely)
 * registered (likely) as "addCallback" in the table at 0x142017b50 (4 entries)
 * 1166 bytes, 69 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414af845 sub_1414e77a0
 *   0x1414af8dd sub_141533860
 *   0x1414af951 sub_141521110
 *   0x1414afa64 sub_1413cda30
 *   0x1414afa97 sub_1413caf30
 *   0x1414afaa9 sub_14135f720
 *   0x1414afad8 sub_141533150
 *   0x1414afb14 (indirect)
 *   0x1414afb8b sub_1415245a0
 *   0x1414afbae sub_14151f780
 *   0x1414afbd9 sub_141521570
 *   0x1414afbe3 sub_1414d8080
 *   0x1414afbef sub_1414e77a0
 *   0x1414afc1a sub_14151f780
 *   0x1414afc33 sub_1413ca3e0
 *   0x1414afc45 (indirect)
 *   0x1414afc65 sub_14151f780
 *   0x1414afc96 sub_14151f780
 *   0x1414afcae sub_1413c5580
 * structure: 36 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void addCallback(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414af830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414af830_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414af830_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_0) == 64, "");

struct s_1414af830_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_32) == 9, "");

struct s_1414af830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414af830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_33) == 232, "");

struct s_1414af830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414af830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_34) == 40, "");

struct s_1414af830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414af830_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_35) == 24, "");

struct s_1414af830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414af830_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_36) == 32, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414af830_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414af830_39 * */
    uint64_t f0x10_64; /* struct s_1414af830_38 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_37) == 25, "");

struct s_1414af830_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_38) == 28, "");

struct s_1414af830_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_39) == 28, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414af830_40 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1413cda30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_40) == 16, "");

struct s_1414af830_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[5];
    uint64_t f0x70_64; /* struct s_1414af830_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_41) == 120, "");

struct s_1414af830_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_42) == 4, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414af830_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_43) == 28, "");

struct s_1414af830_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_44) == 128, "");

struct s_1414af830_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_45) == 28, "");

struct s_1414af830_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414af830_46) == 28, "");

// 0x1414af830 addCallback (1166 bytes)
// likely: that there is no result (heuristic)
void addCallback(struct s_1414af830_0 *a1)
{
    struct s_1414af830_32 *v1, *v37;
    struct s_1414af830_33 *v2, *v6, *v14;
    struct s_1414af830_36 *v3;
    uint32_t v4, v7, v15, v18, v36, v38, v40, v41, v43;
    struct s_141533860_0 *v5;
    struct s_1414af830_37 *v8;
    uint8_t v9, v12, v25, v34;
    struct s_1414af830_39 *v10;
    struct s_1414af830_38 *v11;
    bool v13, v30, v31, v32, v35;
    uint64_t v16, v27, v29;
    int64_t v17;
    struct s_141533150_0 *v19;
    struct s_1414af830_43 *v20;
    struct s_1413cda30_0 *v21;
    struct s_1414af830_42 *v22;
    struct s_1414af830_40 *v23;
    struct s_1414af830_41 *v24, *v26;
    void *v28, *v39;
    struct s_1414af830_45 *v33;
    struct s_1414af830_46 *v42;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414af830_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 3) {
        return;
    }
    v2 = (struct s_1414af830_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    v4 = a1->f0x3c_32;
    if (v4 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141533860(v5, &shadow_1, v2, 0xffffffff, 0);
    v6 = (struct s_1414af830_33 *)a1->f0x30_64;
    v7 = a1->f0x3c_32 - 2;
    if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v8 = NULL;
    } else {
        v8 = (struct s_1414af830_37 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
    }
    v9 = v8->f0x0_8;
    if (v9 == 8) {
        v10 = (struct s_1414af830_39 *)v8->f0x8_64;
        if (v10 != NULL) {
            v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
        }
        v11 = (struct s_1414af830_38 *)v8->f0x10_64;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (v8->f0x18_8 & 1) != 0;
            v12 = v13;
            if (!v13) {
                v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v9 == 11) {
        sub_141521110(v8, local_68, v6);
        v10 = *(ptr_u *)local_68;
        v11 = *(ptr_u *)&local_68[8];
        v12 = *(uint8_t *)local_58;
    } else {
        *(uint128_u *)local_68 = 0;
        v10 = *(ptr_u *)local_68;
        v11 = *(ptr_u *)&local_68[8];
        v12 = 0;
    }
    v14 = (struct s_1414af830_33 *)a1->f0x30_64;
    v15 = a1->f0x3c_32 - 1;
    if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
        v16 = 0;
    } else {
        v16 = ((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3));
    }
    v17 = v14->f0x8_64 - v14->f0x10_64;
    v18 = (v14->f0x30_32 << 5) - 32 + (uint32_t)((uint64_t)v17 >> 5);
    if (*(uint8_t *)v16 != 7) {
        if (v15 > v18) {
            v19 = NULL;
        } else {
            v19 = (struct s_141533150_0 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3)));
        }
        v20 = (struct s_1414af830_43 *)sub_141533150(v19, v14);
        if (v20 == NULL) {
            v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
            v22 = NULL;
        } else {
            v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
            v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
            v22 = NULL;
        }
    } else {
        if (v15 > v18) {
            v23 = NULL;
            v21 = (struct s_1413cda30_0 *)(uint64_t)(v17 >> 5);
        } else {
            v21 = (struct s_1413cda30_0 *)((uint64_t)v15 >> 5);
            v23 = (struct s_1414af830_40 *)(((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v21 << 3)));
        }
        if (v23->f0x0_8 != 7 || v14 == NULL) {
            v20 = NULL;
            v22 = NULL;
        } else {
            v21 = (struct s_1413cda30_0 *)v23->f0x8_64;
            if (v21 == NULL) {
                v20 = NULL;
                v22 = NULL;
            } else {
                v24 = (struct s_1414af830_41 *)sub_1413cda30(v21, *(uint64_u *)(*(uint64_u *)(v14->f0xe0_64 + 32) + 16));
                if (v24 == NULL) {
                    v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
                    v20 = NULL;
                    v22 = NULL;
                } else {
                    v25 = v24->f0x6a_8 >> 7;
                    v26 = v25 != 0 ? v24 : NULL;
                    if (v26 == NULL) {
                        v21 = (struct s_1413cda30_0 *)(uint64_t)v25;
                        v20 = NULL;
                        v22 = NULL;
                    } else {
                        v26->f0x8_32 = v26->f0x8_32 + 1;
                        v22 = (struct s_1414af830_42 *)v26->f0x70_64;
                        if (v22 != NULL) {
                            v22->f0x0_32 = v22->f0x0_32 + 1;
                            sub_14135f720(v26);
                            v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
                            v20 = NULL;
                        } else {
                            v22 = (struct s_1414af830_42 *)sub_1413caf30(v26);
                            if (v22 != NULL) {
                                v22->f0x0_32 = v22->f0x0_32 + 1;
                            }
                            sub_14135f720(v26);
                            v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
                            v20 = NULL;
                        }
                    }
                }
            }
        }
    }
    v27 = v3->f0x18_64 + 120;
    if (*(uint64_u *)v27 == 0) {
        v28 = *(ptr_u *)&g_14251f348;
        v29 = VCALL(v28, 10)(v28, 8, 0) /* likely */;
        if (v29 == 0) {
            v21 = (struct s_1413cda30_0 *)__clobbered_rcx;
        } else {
            *(uint64_u *)v29 = 0;
            v21 = NULL;
        }
        *(uint64_u *)v27 = v29;
    }
    local_48 = 0;
    local_50 = 0;
    v30 = v20 == NULL;
    if (!v30) {
        v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)local_68 = v20;
    v31 = v22 == NULL;
    if (!v31) {
        v22->f0x0_32 = v22->f0x0_32 + 1;
    }
    *(ptr_u *)&local_68[8] = v22;
    *(ptr_u *)local_58 = v10;
    v32 = v10 == NULL;
    if (v32) {
        v33 = NULL;
        v34 = 0;
    } else {
        v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
        v33 = (struct s_1414af830_45 *)local_50;
        v34 = local_48;
    }
    v35 = v11 == NULL;
    if (v35) {
        if (v33 != NULL && (v34 & 1) == 0) {
            v36 = v33->f0x18_32;
            if ((v36 & 0x3ffffff) != 0) {
                v33->f0x18_32 = v36 - 1;
                sub_14151f780(v33);
                v34 = local_48;
            }
        }
        local_50 = 0;
        local_48 = v34 & 0xfe;
    } else {
        sub_1415245a0(local_58, v11, v12 & 1);
    }
    sub_141521570(*(uint64_u *)v27, &shadow_1, local_68);
    sub_1414d8080(local_68);
    v37 = (struct s_1414af830_32 *)a1->f0x8_64;
    sub_1414e77a0(v37);
    v37->f0x0_8 = 2;
    v37->f0x8_8 = 1;
    if (!v30) {
        v38 = v20->f0x18_32;
        if ((v38 & 0x3ffffff) != 0) {
            v20->f0x18_32 = v38 - 1;
            sub_14151f780(v20);
        }
    }
    if (!v31) {
        v22->f0x0_32 = v22->f0x0_32 - 1;
        if ((int32_t)v22->f0x0_32 <= 0) {
            sub_1413ca3e0(v22);
            v39 = *(ptr_u *)&g_14251f348;
            VCALL(v39, 12)(v39, v22) /* likely */;
        }
    }
    if ((v12 & 2) == 0 && !v32) {
        v40 = v10->f0x18_32;
        if ((v40 & 0x3ffffff) != 0) {
            v10->f0x18_32 = v40 - 1;
            sub_14151f780(v10);
        }
    }
    if ((v12 & 1) == 0 && !v35) {
        v41 = v11->f0x18_32;
        if ((v41 & 0x3ffffff) != 0) {
            v11->f0x18_32 = v41 - 1;
            sub_14151f780(v11);
        }
    }
    v42 = (struct s_1414af830_46 *)shadow_1;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    return;
}
