/* sub_140edf530 @ 0x140edf530
 * 1283 bytes, 89 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edf5a4 sub_140f7c730
 *   0x140edf5f7 sub_140324820
 *   0x140edf67b sub_140324c10
 *   0x140edf6a0 memcpy (import)
 *   0x140edf6b8 sub_140324820
 *   0x140edf729 sub_1402d7bd0
 *   0x140edf74e sub_140324c10
 *   0x140edf791 sub_1403c4d50
 *   0x140edf7bd sub_140396550
 *   0x140edf7d0 sub_140324820
 *   0x140edf87d sub_140324c10
 *   0x140edf89e memcpy (import)
 *   0x140edf8de sub_140324820
 *   0x140edf8ff sub_1403c4d50
 *   0x140edf927 sub_140396550
 *   0x140edf93e sub_140324820
 *   0x140edf98f sub_140324c10
 *   0x140edf99d sub_14042f240
 *   0x140edf9d6 sub_140324c10
 *   0x140edf9f7 memcpy (import)
 *   0x140edfa13 sub_140324820
 * structure: 49 ifs, 0 switches, 9 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e846a0 u"Client provided non-authoritative attribute '%s' not present..."
 *   0x141e84730 u"PsyNet provided attribute '%s' not present on client"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140edf530(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140edf530_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_2) == 12, "");

struct s_140edf530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_1) == 12, "");

struct s_140edf530_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_3) == 164, "");

struct s_140edf530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_32) == 105, "");

struct s_140edf530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_33) == 164, "");

struct s_140edf530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140edf530_35 * */
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_34) == 105, "");

struct s_140edf530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edf530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_35) == 136, "");

struct s_140edf530_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_36) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140edf530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140edf530_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_37) == 88, "");

struct s_140edf530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140edf530_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_38) == 136, "");

struct s_140edf530_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edf530_39) == 12, "");

// 0x140edf530 sub_140edf530 (1283 bytes)
// likely: the result (heuristic)
int32_t sub_140edf530(uint64_t a1, struct s_140edf530_1 *a2, struct s_140edf530_2 *a3, struct s_140edf530_3 *a4)
{
    void *v1, *v2, *v3, *v8, *v9, *v11, *v12, *v14, *v21, *v23, *v25, *v34, *v35, *v38, *v48, *v53;
    struct s_140edf530_36 *v4;
    uint32_t v5, v6, v10, v30, v43;
    struct s_140edf530_32 *v7;
    int32_t v13, v15, v18, v19, v20, v24, v26, v29, v32, v39, v42, v45, v51, v52, v55;
    struct s_140edf530_34 *v16, *v27, *v36;
    struct s_140edf530_35 *v17, *v28, *v37;
    uint64_t v22, v31, v33, v44, v46, v47, v49, v54, v56;
    struct s_140edf530_37 *v40;
    struct s_140edf530_38 *v41;
    struct s_140edf530_39 *v50;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    local_88 = 1;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    if (v1 == v2) {
        v3 = (void *)a2 + 8;
        v4 = (struct s_140edf530_36 *)shadow_1;
        v5 = 1;
    } else {
        v6 = 0;
        v5 = 1;
        do {
            v7 = *(ptr_u *)v1;
            if ((v7->f0x68_8 & 1) != 0) {
                sub_140f7c730(v7, &local_60);
                v8 = (void *)local_60;
                v9 = v8 + ((int64_t)*(int32_u *)local_58 << 3);
                v10 = a4->f0xa0_32;
                v11 = v8;
                while (v11 != v9) {
                    if (*(uint32_u *)(*(uint64_u *)v11 + 160) != v10) goto continue_140edf5e0;
                    *(uint64_u *)local_58 = 0;
                    if (v8 != NULL) {
                        sub_140324820(v8) /* likely */;
                        local_60 = 0;
                    }
                    v12 = (void *)v7->f0x50_64;
                    if (v12 != NULL) {
                        a3 = (struct s_140edf530_2 *)shadow_2;
                        v13 = a3->f0x8_32;
                        if (v13 >= 1) {
                            v14 = (void *)a3->f0x0_64;
                            v15 = 0;
                            do {
                                v16 = *(ptr_u *)v14;
                                if (v16 == NULL) goto continue_140edf702;
                                v17 = (struct s_140edf530_35 *)v16->f0x50_64;
                                if (v17 == NULL) goto continue_140edf702;
                                do {
                                    if (v17 == v12) goto continue_b36;
                                    v17 = (struct s_140edf530_35 *)v17->f0x80_64;
                                } while (v17 != NULL);
                            continue_140edf702:
                                v18 = v15 + 1;
                                v14 = v14 + 8;
                                v15 = v18;
                            } while (v15 < v13);
                        }
                    }
                    v19 = *(uint32_u *)local_78;
                    v20 = v19 + 1;
                    *(uint32_u *)local_78 = v20;
                    if (v20 <= (int32_t)v6) {
                        v21 = (void *)local_80;
                    } else {
                        v22 = sub_1402d7bd0((uint32_t)v20, v6, 8);
                        v6 = v22;
                        *(uint32_u *)&local_78[4] = v22;
                        v21 = (void *)local_80;
                        if (v21 != NULL || (int32_t)v22 >= 1) {
                            v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 3), 8) /* likely */;
                            local_80 = (uint64_t)v21;
                        }
                    }
                    *(ptr_u *)(v21 + ((int64_t)v19 << 3)) = v7;
                    a3 = (struct s_140edf530_2 *)shadow_2;
                    v5 = local_88;
                    goto continue_b36;
                continue_140edf5e0:
                    v11 = v11 + 8;
                }
                *(uint64_u *)local_58 = 0;
                if (v8 != NULL) {
                    sub_140324820(v8) /* likely */;
                    local_60 = 0;
                }
                v23 = (void *)v7->f0x50_64;
                if (v23 != NULL) {
                    a3 = (struct s_140edf530_2 *)shadow_2;
                    v24 = a3->f0x8_32;
                    if (v24 >= 1) {
                        v25 = (void *)a3->f0x0_64;
                        v26 = 0;
                        do {
                            v27 = *(ptr_u *)v25;
                            if (v27 == NULL) goto continue_140edf646;
                            v28 = (struct s_140edf530_35 *)v27->f0x50_64;
                            if (v28 == NULL) goto continue_140edf646;
                            do {
                                if (v28 == v23) goto continue_b36;
                                v28 = (struct s_140edf530_35 *)v28->f0x80_64;
                            } while (v28 != NULL);
                        continue_140edf646:
                            v29 = v26 + 1;
                            v25 = v25 + 8;
                            v26 = v29;
                        } while (v26 < v24);
                    }
                }
                if (v7->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v7 + 72, &local_70);
                    v30 = *(uint32_u *)local_68;
                } else {
                    local_70 = 0;
                    *(uint32_u *)local_68 = 16;
                    *(uint32_u *)&local_68[4] = 16;
                    v31 = sub_140324c10(0, 32, 8) /* likely */;
                    local_70 = v31;
                    v32 = *(uint32_u *)local_68;
                    if (v32 == 0) {
                        v30 = v32;
                    } else {
                        memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                        v30 = *(uint32_u *)local_68;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 864, u"Client provided non-authoritative attribute '%s' not present on PsyNet", v30 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_68 = 0;
                v33 = local_70;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_70 = 0;
                }
                local_88 = 0;
                a3 = (struct s_140edf530_2 *)shadow_2;
                v5 = 0;
            }
        continue_b36:
            v1 = v1 + 8;
        } while (v1 != v2);
        v4 = (struct s_140edf530_36 *)shadow_1;
        v3 = (void *)v4 + 8;
    }
    v34 = (void *)a3->f0x0_64;
    v35 = v34 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
    if (v34 != v35) {
        do {
            v36 = *(ptr_u *)v34;
            if ((v36->f0x68_8 & 1) == 0) goto continue_b58;
            v37 = (struct s_140edf530_35 *)v36->f0x50_64;
            if (v37 != NULL && *(int32_u *)v3 >= 1) {
                v38 = (void *)v4->f0x0_64;
                v39 = 0;
                do {
                    v40 = *(ptr_u *)v38;
                    if (v40 == NULL) goto continue_140edf844;
                    v41 = (struct s_140edf530_38 *)v40->f0x50_64;
                    if (v41 == NULL) goto continue_140edf844;
                    do {
                        if ((void *)v41 == v37) goto continue_b58;
                        v41 = (struct s_140edf530_38 *)v41->f0x80_64;
                    } while (v41 != NULL);
                continue_140edf844:
                    v42 = v39 + 1;
                    v38 = v38 + 8;
                    v39 = v42;
                } while (v39 < *(int32_u *)v3);
            }
            if (v36->f0x38_32 != -1) {
                sub_1403c4d50((void *)v36 + 72, &local_70);
                v43 = *(uint32_u *)local_68;
            } else {
                local_70 = 0;
                *(uint32_u *)local_68 = 16;
                *(uint32_u *)&local_68[4] = 16;
                v44 = sub_140324c10(0, 32, 8) /* likely */;
                local_70 = v44;
                v45 = *(uint32_u *)local_68;
                if (v45 == 0) {
                    v43 = v45;
                } else {
                    memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                    v43 = *(uint32_u *)local_68;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 864, u"PsyNet provided attribute '%s' not present on client", v43 != 0 ? local_70 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_68 = 0;
            v46 = local_70;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
            }
            local_88 = 0;
            v3 = (void *)v4 + 8;
            goto L_b62;
        continue_b58:
            v34 = v34 + 8;
        } while (v34 != v35);
        v3 = (void *)v4 + 8;
    }
    if (v5 != 0) {
        v47 = local_80;
        goto L_b86;
    }
L_b62:
    local_50 = 0;
    local_48 = 0;
    if ((void *)v4 == &local_50) {
        v48 = (void *)v4 + 12;
    } else {
        v49 = v4->f0x0_64;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        v4->f0x0_64 = 0;
        v4->f0x8_32 = 0;
        v4->f0xc_32 = 0;
        v48 = (void *)v4 + 12;
        v3 = (void *)v4 + 8;
    }
    v50 = (struct s_140edf530_39 *)shadow_2;
    v51 = *(uint32_u *)local_78;
    v52 = v50->f0x8_32 + v51;
    if (v52 <= *(int32_u *)v48) {
        v53 = v48;
    } else {
        *(uint32_u *)v48 = v52;
        v54 = v4->f0x0_64;
        if (v54 != 0) {
            v53 = v48;
        } else {
            if (v52 < 1) {
                v53 = v48;
                goto L_b77;
            }
            v53 = (void *)v4 + 12;
            v3 = (void *)v4 + 8;
        }
        v4->f0x0_64 = sub_140324c10(v54, (uint32_t)(v52 << 3), 8) /* likely */;
    }
L_b77:
    sub_14042f240(v4, v50);
    if ((void *)v4 == &local_80 || v51 < 1) {
        v5 = local_88;
        v47 = local_80;
    } else {
        v55 = v4->f0x8_32 + v51;
        if (v55 > *(int32_u *)v48) {
            *(uint32_u *)v53 = v55;
            v56 = v4->f0x0_64;
            if (v56 != 0 || v55 >= 1) {
                v4->f0x0_64 = sub_140324c10(v56, (uint32_t)(v55 << 3), 8) /* likely */;
            }
        }
        v47 = local_80;
        memcpy(v4->f0x0_64 + ((int64_t)(int32_t)v4->f0x8_32 << 3), v47, (int64_t)v51 << 3) /* likely */;
        *(uint32_u *)v3 = *(uint32_u *)v3 + v51;
        v5 = local_88;
    }
L_b86:
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    return v5;
}
