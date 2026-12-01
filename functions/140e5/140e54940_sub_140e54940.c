/* sub_140e54940 @ 0x140e54940
 * 1406 bytes, 80 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e54a19 sub_1403a6150
 *   0x140e54a2f sub_140e54ec0
 *   0x140e54a40 sub_140e6bc50
 *   0x140e54a52 sub_140e621b0
 *   0x140e54b7e (indirect)
 *   0x140e54ba9 sub_140e338d0
 *   0x140e54bba sub_14033f150
 *   0x140e54bfc sub_140e09a60
 *   0x140e54c25 sub_140c6a530
 *   0x140e54c5e memmove (import)
 *   0x140e54c75 sub_1402d7bd0
 *   0x140e54ca0 sub_140324c10
 *   0x140e54cc1 sub_1403a6150
 *   0x140e54cda sub_140e5bdd0
 *   0x140e54d17 sub_140e537a0
 *   0x140e54d3b sub_140e537a0
 *   0x140e54d76 sub_1403a9c70
 *   0x140e54d87 (indirect)
 *   0x140e54d96 sub_140bc62a0
 *   0x140e54da3 sub_140bc5710
 *   0x140e54dae sub_140bc7c20
 *   0x140e54db3 sub_140e621b0
 *   0x140e54dec sub_14049d610
 *   0x140e54e4c (indirect)
 *   0x140e54e98 sub_1402f1f50
 * structure: 47 ifs, 0 switches, 10 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e56860 "onCleared"
 *   0x141e59c50 u"None"
 * globals:
 *   0x1425128f8 g_1425128f8 read 8
 * interface:
 *   signature: void sub_140e54940(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e54940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e54940_37 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_0) == 124, "");

struct s_140e54940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_32) == 60, "");

struct s_140e54940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_33) == 8, "");

struct s_140e54940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e54940_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_34) == 24, "");

struct s_140e54940_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140e54940_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_35) == 112, "");

struct s_140e54940_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140e54940_36 * */
    uint64_t f0x88_64; /* struct s_140e54940_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_36) == 144, "");

struct s_140e54940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140e54940_43 * */
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_37) == 204, "");

struct s_140e54940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[472];
    uint64_t f0x240_64; /* pointer */
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64; /* pointer */
    uint8_t _pad_0x258[56];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_38) == 668, "");

struct s_140e54940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_39) == 136, "");

struct s_14033f150_1; /* likely: accessed elsewhere (types.h) */

struct s_140e54940_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_40) == 8, "");

struct s_140e54940_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_41) == 148, "");

struct s_140e54940_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_42) == 136, "");

struct s_140bc5710_0; /* likely: accessed elsewhere (types.h) */

struct s_140e54940_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14049d320_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_43) == 120, "");

struct s_14049d320_0; /* likely: accessed elsewhere (types.h) */

struct s_140e54940_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e54940_45 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e54940_44 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_44) == 156, "");

struct s_140e54940_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_45) == 492, "");

struct s_140e54940_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e54940_46) == 72, "");

// 0x140e54940 sub_140e54940 (1406 bytes)
// likely: that there is no result (heuristic)
void sub_140e54940(struct s_140e54940_0 *a1, uint64_t a2, int32_t a3)
{
    int32_t v1, v5, v22, v24, v29, v35, v40, v45, v46, v56;
    uint64_t v2, v7, v10, v11, v17, v21, v25, v26, v32, v41, v42, v43, v47, v49, v50, v52, v54, v55, v57,
        v58;
    void *v3, *v4, *v8, *v9, *v28, *v30, *v34, *v37, *v44, *v48;
    int64_t v6;
    struct s_140e54940_32 *v12;
    struct s_140e54940_35 *v13, *v16, *v20, *v36;
    struct s_140e54940_33 *v14;
    struct s_140e54940_34 *v15;
    struct s_140e54940_36 *v18, *v59, *v60;
    struct s_140e54940_37 *v19;
    struct s_140e54940_38 *v23;
    uint32_t v27, v31, v39;
    struct s_140e54940_39 *v33;
    struct s_14033f150_1 *v38;
    struct s_140e54940_40 *v51;
    struct s_140e54940_41 *v53;
    struct s_140e54940_44 *v61;
    struct s_140e54940_46 *v62;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = a1->f0x78_32;
    v2 = a3;
    if (v1 < 1) {
        return;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = v3;
    v5 = 0;
    v6 = 0;
    while (*(uint64_u *)v4 != a2) {
        v6 = v6 + 1;
        if (v6 >= v1) {
            return;
        }
        v4 = v4 + 128;
        v5 = v5 + 1;
    }
    v7 = ((int64_t)v5 << 7) + (uint64_t)v3;
    if (v7 == 0) {
        return;
    }
    if (a3 < 0) {
        return;
    }
    v8 = (void *)(v7 + 32);
    if (a3 >= *(int32_u *)v8) {
        return;
    }
    v9 = (void *)(v7 + 24);
    v10 = v2 * 24;
    v11 = *(uint64_u *)v9 + v10;
    v12 = *(ptr_u *)(v11 + 16);
    shadow_0 = v11;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        if (v12->f0x38_32 == -1) {
            v14 = (struct s_140e54940_33 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
        } else {
            v14 = (void *)v12 + 72;
        }
        sub_140e54ec0((void *)a1 + 144, v14->f0x0_64, a2);
        v15 = (struct s_140e54940_34 *)shadow_0;
        sub_140e6bc50(v15->f0x10_64) /* likely */;
        v16 = (struct s_140e54940_35 *)v15->f0x10_64;
        if (v16 != NULL) {
            v17 = sub_140e621b0();
            if (v17 != 0) {
                v18 = (struct s_140e54940_36 *)v16->f0x50_64;
                if (v18 == NULL) goto L_b33;
                while ((uint64_t)v18 != v17) {
                    v18 = (struct s_140e54940_36 *)v18->f0x80_64;
                    if (v18 == NULL) goto L_b33;
                }
            }
            v19 = (struct s_140e54940_37 *)a1->f0x40_64;
            v20 = (struct s_140e54940_35 *)v15->f0x10_64;
            if ((int32_t)v19->f0xc8_32 >= 1) {
                v21 = 0;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v21 + v19->f0xc0_64);
                    if (v23 == NULL) goto continue_b31;
                    if (v23->f0x60_64 == 0) goto continue_b31;
                    v24 = v23->f0x298_32;
                    v25 = v20->f0x60_64;
                    if (v24 == 0) goto continue_b31;
                    v26 = v23->f0x290_64;
                    v27 = *(uint32_u *)(((v26 == 0 ? (uint64_t)v23 + 648 : 0) | v26) + ((((int64_t)v24 - 1) & (int32_t)v25) << 2));
                    if (v27 == -1) goto continue_b31;
                    v28 = (void *)v23->f0x250_64;
                    v29 = v27;
                    for (;;) {
                        v30 = v28 + (int64_t)v29 * 20;
                        if (*(uint64_u *)v30 == v25) break;
                        v31 = *(uint32_u *)(v30 + 12);
                        if (v31 == -1) goto continue_b31;
                        v29 = v31;
                    }
                    v32 = v30 == NULL ? 0 : (uint64_t)v30 + 8;
                    if (v32 != 0) {
                        v33 = *(ptr_u *)(v23->f0x240_64 + ((int64_t)*(int32_u *)v32 << 3));
                        v34 = (void *)v33->f0x70_64;
                        VCALL(v34, 6)(v34, v33->f0x80_64, 0, "onCleared", 0, 0, (uint8_t)(v33->f0x78_32 & 0x8f) == 10) /* likely */;
                    }
                continue_b31:
                    v35 = v22 + 1;
                    v21 = v21 + 8;
                    v22 = v35;
                } while (v22 < (int32_t)v19->f0xc8_32);
                v15 = (struct s_140e54940_34 *)shadow_0;
            }
        }
    L_b33:
        v36 = (struct s_140e54940_35 *)v15->f0x10_64;
        if (v36->f0x68_64 != 0) {
            v37 = (void *)(v7 + 48);
            v38 = (struct s_14033f150_1 *)sub_140e338d0(v37, v36);
            if (v38 != NULL) {
                sub_14033f150(v37, v38);
            }
        }
        v13 = (struct s_140e54940_35 *)v15->f0x10_64;
    }
    v39 = *(uint32_u *)v8;
    v40 = v39 - 1;
    if (v40 > a3) {
        v41 = (int64_t)(int32_t)(v39 - 2) * 24;
        v42 = (int64_t)v40 * 24;
        v43 = (uint32_t)(v40 - a3);
        do {
            v44 = *(ptr_u *)v9;
            sub_140e09a60(v44 + v42, v44 + v41);
            v41 = v41 - 24;
            v42 = v42 - 24;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    v45 = a3 + 1;
    if (a3 < v45) {
        sub_140c6a530(*(uint64_u *)v9 + v10);
    }
    v46 = ~a3 + *(uint32_u *)v8;
    if (v46 != 0) {
        v47 = *(uint64_u *)v9;
        memmove(v47 + v10, v47 + (int64_t)v45 * 24, (int64_t)v46 * 24, v47) /* likely */;
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    v48 = (void *)(v7 + 36);
    v49 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v48, 24);
    if ((uint32_t)v49 != *(uint32_u *)v48) {
        *(uint32_u *)v48 = v49;
        v50 = *(uint64_u *)v9;
        if (v50 != 0 || (int32_t)v49 >= 1) {
            *(uint64_u *)v9 = sub_140324c10(v50, (uint32_t)(v49 * 3) << 3, 8) /* likely */;
        }
    }
    v51 = (struct s_140e54940_40 *)sub_1403a6150(&shadow_0, u"None", 1);
    sub_140e5bdd0(a1, shadow_1, 0xffffffff, v51->f0x0_64) /* likely */;
    if (a3 < *(int32_u *)v8) {
        do {
            v52 = *(uint64_u *)v9 + v10 + 16;
            v53 = *(ptr_u *)v52;
            if (v53 == NULL) goto continue_b54;
            v53->f0x90_32 = v2;
            v54 = (uint32_t)v2;
            sub_140e537a0(a1, &shadow_1, *(uint64_u *)v52, v54) /* likely */;
            v55 = *(uint64_u *)(*(uint64_u *)v52 + 128);
            if (v55 != 0) {
                sub_140e537a0(a1, &shadow_1, v55, v54) /* likely */;
            }
        continue_b54:
            v56 = (uint32_t)v2 + 1;
            v10 = v10 + 24;
            v2 = (uint32_t)v56;
        } while (v56 < *(int32_u *)v8);
    }
    if (v13 == NULL) {
        return;
    }
    v57 = *(uint64_u *)(v13->f0x0_64 + 536);
    ((fn_t)v57)(v13, sub_1403a9c70(v13, *(uint64_u *)&g_1425128f8, 0), 0, 0) /* likely */;
    sub_140bc62a0(&shadow_0, a1->f0x40_64);
    sub_140bc7c20(sub_140bc5710(&local_58, v13), v13);
    v58 = sub_140e621b0();
    if (v58 == 0) {
        sub_14049d610(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 112), v13);
    } else {
        v59 = (struct s_140e54940_36 *)v13->f0x50_64;
        if (v59 != NULL) {
            while ((uint64_t)v59 != v58) {
                v59 = (struct s_140e54940_36 *)v59->f0x80_64;
                if (v59 == NULL) goto L_b62;
            }
            sub_14049d610(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 112), v13);
        }
    }
L_b62:
    v60 = (struct s_140e54940_36 *)v13->f0x50_64;
    v13->f0x10_64 = v13->f0x10_64 | 0x2000000000000000;
    local_58 = (uint64_t)v60;
    local_48 = 1;
    if (v60 == NULL) {
        v61 = NULL;
    } else {
        v61 = (struct s_140e54940_44 *)v60->f0x88_64;
        for (;;) {
            while (v61 != NULL) {
                if ((*(uint32_u *)(v61->f0x50_64 + 488) & 0x10000) != 0) goto break_b70;
                v61 = (struct s_140e54940_44 *)v61->f0x60_64;
            }
            v60 = (struct s_140e54940_36 *)VCALL(v60, 82)(v60) /* likely */;
            if (v60 == NULL) break;
            v61 = (struct s_140e54940_44 *)v60->f0x88_64;
        }
    }
break_b70:
    local_58 = (uint64_t)v60;
    if (v61 == NULL) {
        return;
    }
    do {
        v62 = *(ptr_u *)((void *)v13 + (int32_t)v61->f0x98_32);
        if (v62 != NULL && v62->f0x40_64 == (uint64_t)v13) {
            v62->f0x10_64 = v62->f0x10_64 | 0x2000000000000000;
        }
        local_50 = v61->f0x60_64;
        sub_1402f1f50(&local_58);
        v61 = (struct s_140e54940_44 *)local_50;
    } while (v61 != NULL);
    return;
}
