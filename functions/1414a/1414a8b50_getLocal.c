/* getLocal @ 0x1414a8b50
 * name: getLocal (registration table, likely)
 * registered (likely) as "getLocal" in the table at 0x1420177e0 (28 entries)
 * 1474 bytes, 70 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a8bd5 sub_141533860
 *   0x1414a8c01 sub_1413c4ca0
 *   0x1414a8c62 sub_141533860
 *   0x1414a8c77 sub_1413c5580
 *   0x1414a8c88 sub_1413c5580
 *   0x1414a8c98 sub_141374040
 *   0x1414a8ca4 sub_141374040
 *   0x1414a8cdf sub_1413c4fb0
 *   0x1414a8cfc sub_1413c4b20
 *   0x1414a8d1d sub_1413c4b20
 *   0x1414a8d30 sub_1414f4bf0
 *   0x1414a8dda sub_141522040
 *   0x1414a8e0a sub_141513a60
 *   0x1414a8e1d sub_14152b500
 *   0x1414a8e2d sub_1414e77a0
 *   0x1414a8e68 sub_141513a60
 *   0x1414a8eb9 (indirect)
 *   0x1414a8edf (indirect)
 *   0x1414a8eed sub_14135f700
 *   0x1414a8f12 (indirect)
 *   0x1414a8f27 sub_141522b20
 *   0x1414a8f33 sub_141522040
 *   0x1414a8f7c sub_1414cb7d0
 *   0x1414a8f9d sub_14151f780
 *   0x1414a8fab sub_1414e77a0
 *   0x1414a8fc4 sub_14135f700
 *   0x1414a8fdc (indirect)
 *   0x1414a8fe3 class_141dfa7f0::~class_141dfa7f0
 *   0x1414a8fff sub_14151f780
 *   0x1414a901b sub_14151f780
 *   0x1414a904d sub_14151f780
 *   0x1414a9080 sub_14151f780
 *   0x1414a908f sub_1413c5580
 *   0x1414a90b3 (indirect)
 *   0x1414a90df (indirect)
 *   0x1414a90eb sub_1413c5580
 *   0x1414a9102 sub_1413c5580
 * structure: 36 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 *   0x14201fad8 g_14201fad8 stored
 *   0x142022bd0 g_142022bd0 stored
 *   0x142022c38 g_142022c38 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getLocal(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a8b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a8b50_44 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a8b50_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_0) == 64, "");

struct s_1414a8b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a8b50_47 * */
    uint64_t f0xe8_64; /* struct s_1414a8b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_32) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a8b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414a8b50_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_33) == 104, "");

struct s_1414a8b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414a8b50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_34) == 32, "");

struct s_1414a8b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_35) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a8b50_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_36) == 28, "");

struct s_1414a8b50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_37) == 28, "");

struct s_1414a8b50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64; /* struct s_1414a8b50_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_38) == 120, "");

struct s_1414a8b50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_39) == 16, "");

struct s_1414a8b50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_40) == 32, "");

struct s_1414a8b50_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414a8b50_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_41) == 16, "");

struct s_1414a8b50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_42) == 32, "");

struct s_1414a8b50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_43) == 32, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a8b50_44 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_44) == 1, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414a8b50_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_45) == 28, "");

struct s_1414a8b50_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_46) == 28, "");

struct s_1414a8b50_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a8b50_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_47) == 40, "");

struct s_1414a8b50_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a8b50_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_48) == 24, "");

struct s_1414a8b50_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_49) == 24, "");

struct s_1414a8b50_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_50) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a8b50_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_51) == 32, "");

struct s_1414a8b50_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_52) == 28, "");

struct s_1414a8b50_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_53) == 28, "");

struct s_1414a8b50_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_54) == 28, "");

struct s_1414a8b50_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a8b50_55) == 28, "");

// 0x1414a8b50 getLocal (1474 bytes)
// likely: that there is no result (heuristic)
void getLocal(struct s_1414a8b50_0 *a1)
{
    struct s_1414a8b50_32 *v1, *v5, *v26, *v29, *v32;
    uint32_t v2, v6, v9, v10, v41, v45, v47, v49, v51, v53, v56, v60, v62, v64;
    struct s_141533860_0 *v3;
    struct s_1414a8b50_36 *v4, *v8;
    struct s_141533860_0 *v7;
    uint64_t v11, v14, v19, v24, v25, v43;
    struct s_1414a8b50_37 *v12;
    void *v13, *v18, *v33, *v35, *v38, *v44, *v54, *v55, *v57, *v58, *v59, *v61;
    struct s_1414a8b50_38 *v15;
    struct s_1414a8b50_39 *v16;
    struct s_1414a8b50_40 *v17;
    int64_t v20, v22;
    struct s_1414a8b50_41 *v21;
    struct s_1414a8b50_43 *v23;
    struct s_1414a8b50_33 *v27, *v30;
    struct s_1414a8b50_45 *v28;
    struct s_1414a8b50_46 *v31;
    struct s_1414a8b50_50 *v34;
    struct s_14135f700_0 *v36;
    bool v37;
    struct s_1414a8b50_51 *v39;
    struct s_1414a8b50_52 *v40;
    struct s_1414a8b50_44 *v42, *v46;
    uint8_t v48;
    struct s_1414a8b50_53 *v50;
    struct s_1414a8b50_54 *v52;
    struct s_1414a8b50_55 *v63;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414a8b50_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v3, &shadow_3, v1, 0xffffffff, 0);
    v4 = (struct s_1414a8b50_36 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), &g_141f45ceb, 0, 0);
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if ((int32_t)a1->f0x38_32 >= 2) {
        v5 = (struct s_1414a8b50_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32 - 1;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_141533860_0 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        sub_141533860(v7, &local_b0, v5, 0xffffffff, 0);
        v8 = (struct s_1414a8b50_36 *)local_b0;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        v9 = v4->f0x18_32;
        v4->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v4);
        }
        v10 = v8->f0x18_32;
        v8->f0x18_32 = v10 - 1;
        if (v10 != 1) {
            v4 = v8;
        } else {
            sub_1413c5580(v8);
            v4 = v8;
        }
    }
    sub_141374040(&shadow_2, *(uint64_u *)shadow_3);
    sub_141374040(&shadow_1, v4->f0x0_64);
    v11 = shadow_1 & 0xfffffffffffffffc;
    v12 = (struct s_1414a8b50_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff);
    shadow_0 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_1413c4b20(&shadow_0, &g_142022c38, 1);
    v13 = (void *)((shadow_2 & 0xfffffffffffffffc) + 12);
    v14 = 0xffffffffffffffff;
    do {
        v14 = v14 + 1;
    } while (*(uint8_t *)(v13 + v14) != 0);
    sub_1413c4b20(&shadow_0, v13, v14);
    sub_1414f4bf0(a1->f0x30_64, &local_c8, 44) /* likely */;
    v15 = (struct s_1414a8b50_38 *)local_c8;
    v16 = (struct s_1414a8b50_39 *)v15->f0x70_64;
    local_a8 = (uint64_t)&v15->f0x70_64;
    if (v16 != NULL) {
        v17 = (struct s_1414a8b50_40 *)shadow_0;
        v18 = (void *)v16 + 16;
        v19 = v16->f0x8_64;
        v20 = v17->f0x1c_32 & v19;
        v21 = v18 + (v20 << 5);
        if (v21->f0x0_64 != -2 && (*(uint32_u *)(v21->f0x8_64 + 28) & v19) == (uint64_t)v20) {
            v22 = v20;
            for (;;) {
                v23 = (struct s_1414a8b50_43 *)v21->f0x8_64;
                if ((v23->f0x1c_32 & v19) == (uint64_t)v20 && (void *)v23 == v17) {
                    if (v22 < 0) break;
                    v24 = (uint64_t)v16 + 24 + (v22 << 5);
                    goto L_b23;
                }
                v22 = v21->f0x0_64;
                if (v22 == -1) break;
                v21 = v18 + (v22 << 5);
            }
        }
    }
    v24 = 0;
L_b23:
    v25 = v24 == 0 ? 0 : v24 + 8;
    if (v25 == 0) {
        v26 = (struct s_1414a8b50_32 *)a1->f0x30_64;
        v27 = (struct s_1414a8b50_33 *)v26->f0xe8_64;
        v28 = (struct s_1414a8b50_45 *)sub_141513a60(v26, v27->f0x60_64, *(uint64_u *)(v27->f0x28_64 + 24) + 664, 0, 0xffffffff) /* likely */;
        if ((uint8_t)sub_14152b500(v28, &shadow_2, &shadow_1) != 0) {
            v29 = (struct s_1414a8b50_32 *)a1->f0x30_64;
            v30 = (struct s_1414a8b50_33 *)v29->f0xe8_64;
            v31 = (struct s_1414a8b50_46 *)sub_141513a60(v29, v30->f0x60_64, *(uint64_u *)(v30->f0x28_64 + 24) + 320, 0, 0xffffffff) /* likely */;
            local_80 = 1;
            local_70 = (uint64_t)v31;
            local_88 = (uint64_t)&g_142022bd0;
            v32 = (struct s_1414a8b50_32 *)a1->f0x30_64;
            local_78 = (uint64_t)v32;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            local_50 = 0;
            v33 = (void *)(*(uint64_u *)(*(uint64_u *)(v32->f0xe0_64 + 32) + 16) + 16);
            v34 = (struct s_1414a8b50_50 *)VCALL(v33, 3)(v33, 32) /* likely */;
            v35 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 16);
            v36 = (struct s_14135f700_0 *)VCALL(v35, 3)(v35, 9) /* likely */;
            if (v36 != NULL) {
                sub_14135f700(v36);
            }
            v37 = v34 == NULL;
            if (!v37) {
                if ((uint8_t)VCALL(v34, 1)(v34, &shadow_2, &shadow_1, &local_88, v36) /* likely */ != 0) {
                    sub_141522b20(v28, a1->f0x30_64, v31);
                    sub_141522040(a1->f0x8_64, v28);
                    if (v28 != NULL) {
                        v28->f0x18_32 = (v28->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v38 = (void *)local_a8;
                    local_a0 = (uint64_t)&shadow_0;
                    local_d0 = (uint64_t)v28;
                    local_98 = (uint64_t)&local_d8;
                    v39 = (struct s_1414a8b50_51 *)shadow_0;
                    local_d8 = (uint64_t)&g_14201fad8;
                    sub_1414cb7d0(v38, v38, &local_a0, v39->f0x1c_32);
                    v40 = (struct s_1414a8b50_52 *)local_d0;
                    local_d8 = (uint64_t)&g_14201fad8;
                    if (v40 == NULL) goto L_b37;
                    v41 = v40->f0x18_32;
                    if ((v41 & 0x3ffffff) == 0) goto L_b37;
                    v40->f0x18_32 = v41 - 1;
                    sub_14151f780(v40);
                    goto L_b37;
                }
            }
            v42 = (struct s_1414a8b50_44 *)a1->f0x8_64;
            sub_1414e77a0(v42);
            v42->f0x0_8 = 1;
        L_b37:
            if (!v37) {
                sub_14135f700(v34);
            }
            v43 = local_68;
            if (v43 != 0) {
                v44 = *(ptr_u *)&g_14251f348;
                VCALL(v44, 12)(v44, v43) /* likely */;
            }
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_88);
            if (v31 != NULL) {
                v45 = v31->f0x18_32;
                if ((v45 & 0x3ffffff) != 0) {
                    v31->f0x18_32 = v45 - 1;
                    sub_14151f780(v31);
                }
            }
        } else {
            v46 = (struct s_1414a8b50_44 *)a1->f0x8_64;
            sub_1414e77a0(v46);
            v46->f0x0_8 = 1;
        }
        if (v28 != NULL) {
            v47 = v28->f0x18_32;
            if ((v47 & 0x3ffffff) != 0) {
                v28->f0x18_32 = v47 - 1;
                sub_14151f780(v28);
            }
        }
        v15 = (struct s_1414a8b50_38 *)local_c8;
    } else {
        sub_141522040(a1->f0x8_64, *(uint64_u *)(v25 + 8));
    }
    v48 = local_b8;
    if ((v48 & 2) == 0 && v15 != NULL) {
        v49 = v15->f0x18_32;
        if ((v49 & 0x3ffffff) != 0) {
            v15->f0x18_32 = v49 - 1;
            sub_14151f780(v15);
        }
    }
    if ((v48 & 1) == 0) {
        v50 = (struct s_1414a8b50_53 *)local_c0;
        if (v50 != NULL) {
            v51 = v50->f0x18_32;
            if ((v51 & 0x3ffffff) != 0) {
                v50->f0x18_32 = v51 - 1;
                sub_14151f780(v50);
            }
        }
    }
    v52 = (struct s_1414a8b50_54 *)shadow_0;
    v53 = v52->f0x18_32;
    v52->f0x18_32 = v53 - 1;
    if (v53 == 1) {
        sub_1413c5580(v52);
    }
    v54 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v55 = v54 + 8;
    v56 = *(uint32_u *)v55;
    *(uint32_u *)v55 = v56 - 1;
    if (v56 == 1) {
        v57 = *(ptr_u *)&g_14251f348;
        VCALL(v57, 12)(v57, v54) /* likely */;
    }
    v58 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v59 = v58 + 8;
    v60 = *(uint32_u *)v59;
    *(uint32_u *)v59 = v60 - 1;
    if (v60 == 1) {
        v61 = *(ptr_u *)&g_14251f348;
        VCALL(v61, 12)(v61, v58) /* likely */;
    }
    v62 = v4->f0x18_32;
    v4->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v4);
    }
    v63 = (struct s_1414a8b50_55 *)shadow_3;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        sub_1413c5580(v63);
    }
    return;
}
