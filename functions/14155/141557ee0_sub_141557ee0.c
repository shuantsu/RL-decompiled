/* sub_141557ee0 @ 0x141557ee0
 * 1285 bytes, 92 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141557f0e sub_1416469e0
 *   0x141557f41 sub_141543270
 *   0x141557f4f (indirect)
 *   0x141557fa6 (indirect)
 *   0x141558024 sub_141658e80
 *   0x14155808c sub_141577c90
 *   0x1415580d7 sub_141543270
 *   0x14155811d (indirect)
 *   0x1415581b1 sub_141577c90
 *   0x1415581fc sub_141543270
 *   0x14155826f sub_141577e30
 *   0x1415582b9 sub_1416202b0
 *   0x1415582c0 sub_141620270
 *   0x1415582ea sub_141549ef0
 *   0x14155830b sub_141650600
 *   0x141558312 sub_141650390
 *   0x14155835a sub_141543270
 *   0x141558376 (indirect)
 *   0x1415583b6 sub_141543270
 *   0x1415583d2 (indirect)
 * structure: 53 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141557ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141557ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_141557ee0_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141557ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_0) == 80, "");

struct s_141557ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141557ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_32) == 136, "");

struct s_141557ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_33) == 64, "");

struct s_141557ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_34) == 36, "");

struct s_141557ee0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141557ee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_35) == 80, "");

struct s_141557ee0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_36) == 16, "");

struct s_141557ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_37) == 96, "");

struct s_141557ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_38) == 64, "");

struct s_141557ee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_39) == 64, "");

struct s_141557ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_40) == 64, "");

struct s_141557ee0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_41) == 16, "");

struct s_141557ee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_42) == 96, "");

struct s_141557ee0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_43) == 64, "");

struct s_141557ee0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_44) == 36, "");

struct s_141557ee0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_45) == 168, "");

struct s_141557ee0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_46) == 36, "");

struct s_141557ee0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557ee0_47) == 36, "");

// 0x141557ee0 sub_141557ee0 (1285 bytes)
// likely: that there is no result (heuristic)
void sub_141557ee0(struct s_141557ee0_0 *a1, void *a2)
{
    struct s_141557ee0_33 *v1;
    struct s_141557ee0_34 *v2, *v3;
    uint32_t v4, v13, v22, v29, v35, v43, v44, v47, v52;
    uint64_t v5, v7, v10, v11, v15, v17, v18, v21, v25, v27, v30, v31, v37, v40, v42;
    struct s_141557ee0_35 *v6;
    void *v8, *v26, *v34, *v41, *v45, *v48, *v49, *v50;
    struct s_141557ee0_36 *v9;
    struct s_141557ee0_37 *v12;
    bool v14, v20, v33, v36;
    struct s_141557ee0_38 *v16;
    struct s_141557ee0_39 *v19;
    struct s_141557ee0_40 *v23;
    struct s_141557ee0_41 *v24;
    struct s_141557ee0_42 *v28;
    struct s_141557ee0_43 *v32;
    struct s_141557ee0_44 *v38;
    struct s_141557ee0_45 *v39;
    struct s_141557ee0_46 *v46;
    struct s_141557ee0_47 *v51;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    shadow_2 = (uint64_t)v1;
    sub_1416469e0(v1, &shadow_1);
    v2 = *(ptr_u *)a2;
    v3 = (struct s_141557ee0_34 *)shadow_1;
    if (v3 != v2) {
        if (v2 != NULL) {
            if (((uint8_t)(uint64_t)v2 & 1) == 0) {
                v4 = v2->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v2->f0x20_32 = v4 - 1;
                    sub_141543270(v2);
                }
            } else {
                *(ptr_u *)a2 = (void *)v2 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    if ((uint32_t)VCALL(a1, 26)(a1) /* likely */ - 2 < 4) {
        return;
    }
    v5 = v1->f0x38_64;
    v6 = (struct s_141557ee0_35 *)a1->f0x48_64;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = v5;
    if (v6 == NULL) {
        v7 = 0;
        v8 = NULL;
    } else {
        v7 = 0;
        v8 = NULL;
        do {
            v9 = (struct s_141557ee0_36 *)VCALL(v6, 20)(v6) /* likely */;
            if (v9 == NULL) goto continue_b35;
            if (v9->f0x8_64 == 0) goto continue_b35;
            v10 = 0;
            do {
                v11 = v10 << 3;
                v12 = *(ptr_u *)(v9->f0x0_64 + v11);
                v13 = v12->f0x48_32 & 0x1f;
                if (v13 == 0 || (v13 - 12 <= 3 && v12->f0x58_64 == 0)) goto continue_b34;
                v14 = v7 == 0;
                if (!v14) {
                    v15 = 0;
                    do {
                        if ((uint8_t)sub_141658e80(*(uint64_u *)(v8 + (v15 << 3)) + 72, *(uint64_u *)(v9->f0x0_64 + v11) + 72) != 0) goto continue_b34;
                        v15 = v15 + 1;
                    } while (v15 < v7);
                }
                v16 = *(ptr_u *)(v9->f0x0_64 + v11);
                if (!v14) {
                    v17 = v16->f0x38_64;
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(v8 + (v18 << 3));
                        if (v19->f0x38_64 == v17 && ((v19->f0x28_8 ^ v16->f0x28_8) & 0xf) == 0) goto continue_b34;
                        v18 = v18 + 1;
                    } while (v18 < v7);
                }
                v20 = v16 == NULL;
                if (!v20) {
                    v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                }
                sub_141577c90(local_58, *(uint64_u *)&local_48[8], v7 + 1);
                v7 = local_50;
                v8 = *(ptr_u *)local_58;
                v21 = (v7 << 3) - 8 + (uint64_t)v8;
                if (v21 != 0) {
                    *(ptr_u *)v21 = v16;
                    if (v20) goto continue_b34;
                    v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                }
                if (v20 || ((uint8_t)(uint64_t)v16 & 1) != 0) goto continue_b34;
                v22 = v16->f0x20_32;
                if ((v22 & 0x3fffff) != 0) {
                    v16->f0x20_32 = v22 - 1;
                    sub_141543270(v16);
                }
            continue_b34:
                v10 = v10 + 1;
            } while (v10 < v9->f0x8_64);
        continue_b35:
            v6 = (struct s_141557ee0_35 *)v6->f0x48_64;
        } while (v6 != NULL);
        a1 = (struct s_141557ee0_0 *)shadow_0;
    }
    v23 = (struct s_141557ee0_40 *)shadow_2;
    local_50 = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = v23->f0x38_64;
    v24 = (struct s_141557ee0_41 *)VCALL(a1, 20)(a1) /* likely */;
    if (v24 == NULL) {
        v25 = 0;
        v26 = NULL;
    } else if (v24->f0x8_64 == 0) {
        v25 = 0;
        v26 = NULL;
    } else {
        v27 = 0;
        v25 = 0;
        v26 = NULL;
        do {
            v28 = *(ptr_u *)(v24->f0x0_64 + (v27 << 3));
            v29 = v28->f0x48_32 & 0x1f;
            if (v29 == 0 || (v29 - 12 <= 3 && v28->f0x58_64 == 0)) goto continue_b57;
            if (v25 != 0) {
                v30 = v28->f0x38_64;
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v26 + (v31 << 3));
                    if (v32->f0x38_64 == v30 && ((v32->f0x28_8 ^ v28->f0x28_8) & 0xf) == 0) goto continue_b57;
                    v31 = v31 + 1;
                } while (v31 < v25);
            }
            v33 = v28 == NULL;
            if (!v33) {
                v28->f0x20_32 = (v28->f0x20_32 + 1) & 0x8fbfffff;
            }
            sub_141577c90(local_58, *(uint64_u *)&local_48[8], v25 + 1);
            v25 = local_50;
            v26 = *(ptr_u *)local_58;
            v34 = v26 + ((v25 - 1) << 3);
            if (v34 != NULL) {
                *(ptr_u *)v34 = v28;
                if (v33) goto continue_b57;
                v28->f0x20_32 = (v28->f0x20_32 + 1) & 0x8fbfffff;
            }
            if (v33 || ((uint8_t)(uint64_t)v28 & 1) != 0) goto continue_b57;
            v35 = v28->f0x20_32;
            if ((v35 & 0x3fffff) != 0) {
                v28->f0x20_32 = v35 - 1;
                sub_141543270(v28);
            }
        continue_b57:
            v27 = v27 + 1;
        } while (v27 < v24->f0x8_64);
    }
    v36 = v25 == 0;
    if (!v36) {
        v37 = 0;
        do {
            v38 = *(ptr_u *)(v26 + (v37 << 3));
            *(uint32_u *)local_58 = 11;
            local_50 = 0;
            *(ptr_u *)local_48 = v38;
            if (v38 != NULL) {
                v38->f0x20_32 = (v38->f0x20_32 + 1) & 0x8fbfffff;
            }
            v39 = (struct s_141557ee0_45 *)shadow_1;
            v40 = v39->f0x40_64;
            if (v40 != v39->f0x80_64) {
                v39->f0x50_64 = v40;
                local_68 = (uint64_t)&v39->f0x50_64;
                v41 = (void *)v39->f0xa0_64;
                local_60 = (uint64_t)local_58;
                sub_141549ef0((void *)v39 + 152, v41, &local_68);
            } else {
                sub_141577e30((void *)v39 + 120, v39->f0x90_64, v39->f0x80_64 + 1);
                v42 = v39->f0x78_64 - 32 + (v39->f0x80_64 << 5);
                if (v42 != 0) {
                    *(uint32_u *)v42 = *(uint32_u *)local_58;
                    *(uint64_u *)(v42 + 8) = local_50;
                    *(uint128_u *)(v42 + 16) = *(uint128_u *)local_48;
                    v43 = *(uint32_u *)local_58;
                    if ((uint8_t)(v43 & 0x1f) >= 10) {
                        if (((uint8_t)(v43 >> 9) & 1) == 0) {
                            sub_141620270(local_58);
                        } else {
                            sub_1416202b0(local_58);
                        }
                    }
                }
            }
            v39->f0x40_64 = v39->f0x40_64 + 1;
            v44 = *(uint32_u *)local_58;
            if ((uint8_t)(v44 & 0x1f) < 10) goto continue_b73;
            if (((uint8_t)(v44 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                sub_141650600(local_58);
            }
        continue_b73:
            v37 = v37 + 1;
        } while (v37 < v25);
    }
    if (!v36) {
        v45 = v26 + ((v25 - 1) << 3);
        do {
            v46 = *(ptr_u *)v45;
            if (v46 == NULL) goto continue_b80;
            if (((uint8_t)(uint64_t)v46 & 1) == 0) {
                v47 = v46->f0x20_32;
                if ((v47 & 0x3fffff) != 0) {
                    v46->f0x20_32 = v47 - 1;
                    sub_141543270(v46);
                }
            } else {
                *(ptr_u *)v45 = (void *)v46 - 1;
            }
        continue_b80:
            v45 = v45 - 8;
            v25 = v25 - 1;
        } while (v25 != 0);
    }
    v48 = *(ptr_u *)&g_14251f348;
    VCALL(v48, 12)(v48, v26) /* likely */;
    if (v7 == 0) {
        v49 = *(ptr_u *)&g_14251f348;
        VCALL(v49, 12)(v49, v8) /* likely */;
        return;
    }
    v50 = v8 + ((v7 << 3) - 8);
    do {
        v51 = *(ptr_u *)v50;
        if (v51 == NULL) goto continue_b87;
        if (((uint8_t)(uint64_t)v51 & 1) == 0) {
            v52 = v51->f0x20_32;
            if ((v52 & 0x3fffff) != 0) {
                v51->f0x20_32 = v52 - 1;
                sub_141543270(v51);
            }
        } else {
            *(ptr_u *)v50 = (void *)v51 - 1;
        }
    continue_b87:
        v50 = v50 - 8;
        v7 = v7 - 1;
    } while (v7 != 0);
    v49 = *(ptr_u *)&g_14251f348;
    VCALL(v49, 12)(v49, v8) /* likely */;
    return;
}
