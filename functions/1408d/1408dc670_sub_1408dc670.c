/* sub_1408dc670 @ 0x1408dc670
 * 1627 bytes, 98 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dc6da sub_1405f1e20
 *   0x1408dc6e6 sub_1405f5540
 *   0x1408dc757 sub_1405ef820
 *   0x1408dc795 sub_1405f1ba0
 *   0x1408dc7a1 sub_1405f53a0
 *   0x1408dc7f4 sub_1405f1ba0
 *   0x1408dc800 sub_1405f53a0
 *   0x1408dc88e sub_140324820
 *   0x1408dc8dd sub_14032c870
 *   0x1408dc91b (indirect)
 *   0x1408dc988 sub_140324c10
 *   0x1408dc9a9 sub_1402d7bd0
 *   0x1408dc9cb sub_140324c10
 *   0x1408dca1c (indirect)
 *   0x1408dca5d sub_140324c10
 *   0x1408dca73 memcpy (import)
 *   0x1408dca9a sub_140324c10
 *   0x1408dcad3 sub_140324c10
 *   0x1408dcb00 sub_1402d7bd0
 *   0x1408dcb28 sub_140324c10
 *   0x1408dcb4c memset (import)
 *   0x1408dcb82 sub_140324c10
 *   0x1408dcbac sub_1402d7bd0
 *   0x1408dcbd4 sub_140324c10
 *   0x1408dcc2d (indirect)
 *   0x1408dcc42 sub_1408dcec0
 *   0x1408dcc52 sub_1405f3f90
 *   0x1408dcc5a sub_1408dda50
 *   0x1408dcc8a sub_1403a9c70
 *   0x1408dcca0 (indirect)
 *   0x1408dcca7 sub_1408dda50
 * structure: 51 ifs, 0 switches, 6 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f9e90 g_1424f9e90 read|write 8
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424f9f78 g_1424f9f78 read|write 4
 *   0x1424fc398 g_1424fc398 read 8
 * interface:
 *   signature: void sub_1408dc670(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dc670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408dc670_40 * */
    uint8_t _pad_0x98[512];
    uint64_t f0x298_64; /* struct s_1408dc670_32 * */
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[176];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[304];
    uint32_t f0x4c8_32;
    uint32_t f0x4cc_32;
    uint8_t _pad_0x4d0[24];
    uint32_t f0x4e8_32;
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_0) == 1261, "");

struct s_1408dc670_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_1408dc670_33 * */
            uint8_t _pad_0x58[48];
            uint64_t f0x88_64; /* struct s_1408dc670_0 * */
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[172];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[319];
            uint64_t f0x290_64;
            uint32_t f0x298_32;
            uint32_t f0x29c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_32) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408dc670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408dc670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_33) == 136, "");

struct s_1408dc670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408dc670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_34) == 88, "");

struct s_1408dc670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408dc670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_35) == 136, "");

struct s_1408dc670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408dc670_37 * */
    uint8_t _pad_0x58[216];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_36) == 316, "");

struct s_1408dc670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408dc670_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_37) == 136, "");

struct s_1408dc670_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408dc670_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_38) == 144, "");

struct s_1408dc670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_39) == 152, "");

struct s_1408dc670_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc670_40) == 8, "");

// 0x1408dc670 sub_1408dc670 (1627 bytes)
// likely: that there is no result (heuristic)
void sub_1408dc670(struct s_1408dc670_0 *a1, uint32_t a2)
{
    struct s_1408dc670_32 *v1, *v25, *v32;
    void *v2, *v5, *v9, *v51;
    struct s_1408dc670_33 *v3;
    uint32_t v4, v6, v20, v22, v23, v24, v34, v38;
    bool v7;
    uint64_t v8, v15, v19, v21, v26, v30, v31, v35, v36, v37, v40, v41, v43, v46, v47, v48, v50, v53;
    int32_t v10, v16, v17, v18, v27, v28, v29, v33, v39, v44, v45;
    struct s_1408dc670_34 *v11;
    struct s_1408dc670_35 *v12;
    struct s_1408dc670_36 *v13;
    struct s_1408dc670_37 *v14;
    int64_t v42, v49;
    struct s_1408dc670_40 *v52;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if (a2 == 0 && (a1->f0x4e8_32 & 0x80000) != 0) {
        return;
    }
    v1 = (struct s_1408dc670_32 *)a1->f0x298_64;
    if (v1 == NULL || (a1->f0x390_64 != 0 && (int8_t)a1->f0x4ec_8 > -1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f9f60;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
        sub_1405f5540();
        v2 = *(ptr_u *)&g_1424f9f60;
    }
    if (v2 != NULL) {
        v3 = (struct s_1408dc670_33 *)v1->f0x50_64;
        while (v3 != NULL) {
            if (v3 == v2) goto L_1408dc728;
            v3 = (struct s_1408dc670_33 *)v3->f0x80_64;
        }
        v1 = NULL;
        v4 = 0;
        v5 = (void *)336;
        goto L_b41;
    }
L_1408dc728:
    v6 = (v1->f0x150_32 >> 4) & 1;
    v7 = v6 == 0;
    if (!v7) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        sub_1405ef820(v1, &local_48, 1);
        if (*(int32_u *)local_40 >= 1) {
            v8 = 0;
            v9 = *(ptr_u *)&g_1424f9e90;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + local_48);
                if (v9 == NULL) {
                    *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                    sub_1405f53a0();
                    v9 = *(ptr_u *)&g_1424f9e90;
                    if (v9 == NULL) goto L_b22;
                }
                v12 = (struct s_1408dc670_35 *)v11->f0x50_64;
                if (v12 == NULL) goto continue_b34;
                while (v12 != v9) {
                    v12 = (struct s_1408dc670_35 *)v12->f0x80_64;
                    if (v12 == NULL) goto continue_b34;
                }
            L_b22:
                v13 = *(ptr_u *)(v8 + local_48);
                if (v13 == NULL) goto continue_b34;
                if (v9 == NULL) {
                    *(uint64_u *)&g_1424f9e90 = sub_1405f1ba0(u"Engine");
                    sub_1405f53a0();
                    v9 = *(ptr_u *)&g_1424f9e90;
                    if (v9 == NULL) goto L_b30;
                }
                v14 = (struct s_1408dc670_37 *)v13->f0x50_64;
                if (v14 == NULL) goto continue_b34;
                while (v14 != v9) {
                    v14 = (struct s_1408dc670_37 *)v14->f0x80_64;
                    if (v14 == NULL) goto continue_b34;
                }
            L_b30:
                if ((int32_t)v13->f0x138_32 < 2) goto continue_b34;
                v15 = 32;
                v16 = 1;
                do {
                    *(uint64_u *)(v15 + v13->f0x130_64 + 8) = 0;
                    v17 = v16 + 1;
                    v15 = v15 + 32;
                    v16 = v17;
                } while (v16 < (int32_t)v13->f0x138_32);
                v9 = *(ptr_u *)&g_1424f9e90;
            continue_b34:
                v18 = v10 + 1;
                v8 = v8 + 8;
                v10 = v18;
            } while (v10 < *(int32_u *)local_40);
            a1 = (struct s_1408dc670_0 *)shadow_0;
        }
        v1->f0x150_32 = v1->f0x150_32 & 0xffffffef;
        *(uint64_u *)local_40 = 0;
        v19 = local_48;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    if ((v1->f0x150_8 & 8) == 0 || !v7) {
        v4 = v6;
        v5 = (void *)v1 + 336;
    L_b41:
        v20 = 0;
    } else {
        v4 = v6;
        v20 = 1;
        v5 = (void *)v1 + 336;
    }
    v21 = a1->f0x2a8_32;
    v22 = *(uint32_u *)&g_1423c1728;
    if (v22 == 0 || v1 == NULL || (int32_t)v1->f0x298_32 < 1 || v4 != 0) {
        v23 = v22;
        v24 = 0;
    } else {
        sub_14032c870((void *)a1 + 672, (void *)v1 + 656);
        v23 = *(uint32_u *)&g_1423c1728;
        v24 = 1;
        v21 = a1->f0x2a8_32;
    }
    if (v20 == 0 || (*(uint32_u *)&g_1423b8e00 != 0 && v23 == 0)) {
        *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
        v25 = (struct s_1408dc670_32 *)a1->f0x298_64;
        VCALL(v25, 95)(v25) /* likely */;
        if (v1 != NULL) {
            *(uint32_u *)v5 = *(uint32_u *)v5 | 8;
        }
    }
    a1->f0x4cc_32 = *(uint32_u *)(a1->f0x298_64 + 152) + 1;
    if ((*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) || v24 == 0) {
        a1->f0x4c8_32 = a1->f0x4c8_32 + 1;
        a1->f0x2a8_32 = 0;
        if (a1->f0x2ac_32 != (uint32_t)v21) {
            a1->f0x2ac_32 = v21;
            v26 = a1->f0x2a0_64;
            if (v26 != 0 || (int32_t)v21 >= 1) {
                a1->f0x2a0_64 = sub_140324c10(v26, (uint32_t)(v21 << 3), 8) /* likely */;
            }
        }
        v27 = a1->f0x2a8_32;
        v28 = v27 + 1;
        a1->f0x2a8_32 = v28;
        v29 = a1->f0x2ac_32;
        if (v28 > v29) {
            v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
            a1->f0x2ac_32 = v30;
            v31 = a1->f0x2a0_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                a1->f0x2a0_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x2a0_64 + ((int64_t)v27 << 3)) = a1->f0x298_64;
        *(uint32_u *)(a1->f0x298_64 + 160) = v27;
        *(ptr_u *)(a1->f0x298_64 + 136) = a1;
        *(uint32_u *)(a1->f0x298_64 + 148) = a1->f0x4c8_32;
        v32 = (struct s_1408dc670_32 *)a1->f0x298_64;
        VCALL(v32, 96)(v32, (void *)a1 + 672) /* likely */;
        v33 = a1->f0x2a8_32;
        if (v1 == NULL) {
            v21 = (uint32_t)v33;
        } else if ((void *)&v1->f0x290_64 == &a1->f0x2a0_64) {
            v21 = (uint32_t)v33;
        } else {
            v1->f0x298_32 = 0;
            v34 = v1->f0x29c_32;
            if (v33 < 1) {
                if (v34 == 0) {
                    v21 = (uint32_t)v33;
                } else {
                    v1->f0x29c_32 = 0;
                    v35 = v1->f0x290_64;
                    if (v35 == 0) {
                        v21 = (uint32_t)v33;
                    } else {
                        v1->f0x290_64 = sub_140324c10(v35, 0, 8) /* likely */;
                        v21 = (uint32_t)v33;
                    }
                }
            } else {
                if (v34 != (uint32_t)v33) {
                    v1->f0x29c_32 = v33;
                    v1->f0x290_64 = sub_140324c10(v1->f0x290_64, (uint32_t)(v33 << 3), 8) /* likely */;
                }
                memcpy(v1->f0x290_64, a1->f0x2a0_64, (int64_t)(int32_t)a1->f0x2a8_32 << 3) /* likely */;
                v1->f0x298_32 = a1->f0x2a8_32;
                v21 = (uint32_t)v33;
            }
        }
    }
    a1->f0x2c8_32 = 0;
    if (a1->f0x2cc_32 != (uint32_t)v21) {
        a1->f0x2cc_32 = v21;
        v36 = a1->f0x2c0_64;
        if (v36 != 0 || (int32_t)v21 >= 1) {
            a1->f0x2c0_64 = sub_140324c10(v36, (uint32_t)(v21 << 2), 8) /* likely */;
        }
    }
    v37 = (int32_t)a1->f0x2c8_32;
    v38 = v37 + v21;
    a1->f0x2c8_32 = v38;
    v39 = a1->f0x2cc_32;
    if ((int32_t)v38 > v39) {
        v40 = sub_1402d7bd0(v38, (uint32_t)v39, 4);
        a1->f0x2cc_32 = v40;
        v41 = a1->f0x2c0_64;
        if (v41 != 0 || (int32_t)v40 >= 1) {
            a1->f0x2c0_64 = sub_140324c10(v41, (uint32_t)(v40 << 2), 8) /* likely */;
        }
    }
    v42 = (int32_t)v21;
    memset(a1->f0x2c0_64 + (v37 << 2), 0, v42 << 2) /* likely */;
    a1->f0x2d8_32 = 0;
    if (a1->f0x2dc_32 != (uint32_t)v21) {
        a1->f0x2dc_32 = v21;
        v43 = a1->f0x2d0_64;
        if (v43 != 0 || (int32_t)v21 >= 1) {
            a1->f0x2d0_64 = sub_140324c10(v43, (uint32_t)(v21 << 2), 8) /* likely */;
        }
    }
    v44 = a1->f0x2d8_32 + (uint32_t)v21;
    a1->f0x2d8_32 = v44;
    v45 = a1->f0x2dc_32;
    if (v44 > v45) {
        v46 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v45, 4);
        a1->f0x2dc_32 = v46;
        v47 = a1->f0x2d0_64;
        if (v47 != 0 || (int32_t)v46 >= 1) {
            a1->f0x2d0_64 = sub_140324c10(v47, (uint32_t)(v46 << 2), 8) /* likely */;
        }
    }
    if ((int32_t)v21 >= 1) {
        v48 = 0;
        v49 = 0;
        do {
            *(ptr_u *)(*(uint64_u *)(a1->f0x2a0_64 + v48) + 136) = a1;
            v50 = v49 << 3;
            *(uint32_u *)(*(uint64_u *)(a1->f0x2a0_64 + v50) + 148) = a1->f0x4c8_32;
            v51 = *(ptr_u *)(a1->f0x2a0_64 + v50);
            VCALL(v51, 86)(v51, a1, 0) /* likely */;
            v49 = v49 + 1;
            v48 = v48 + 8;
        } while (v49 < v42);
    }
    sub_1408dcec0(a1);
    if (v1 == NULL) {
        sub_1408dda50(a1);
    } else {
        sub_1405f3f90(v1);
        sub_1408dda50(a1);
        v52 = (struct s_1408dc670_40 *)a1->f0x90_64;
        if (v52 != NULL) {
            shadow_2 = (uint64_t)a1;
            v53 = *(uint64_u *)(v52->f0x0_64 + 536);
            ((fn_t)v53)(v52, sub_1403a9c70(v52, *(uint64_u *)&g_1424fc398, 0), &shadow_2, 0) /* likely */;
        }
    }
    a1->f0x4e8_32 = a1->f0x4e8_32 | 0x80000;
    return;
}
