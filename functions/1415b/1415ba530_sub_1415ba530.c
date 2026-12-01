/* sub_1415ba530 @ 0x1415ba530
 * 734 bytes, 51 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ba57b sub_141382830
 *   0x1415ba5e1 sub_141382830
 *   0x1415ba6d2 sub_1415af170
 *   0x1415ba724 sub_141382830
 *   0x1415ba76c sub_1415b28d0
 *   0x1415ba793 sub_1415af220
 *   0x1415ba7dd sub_141543270
 *   0x1415ba7fa __security_check_cookie
 * structure: 27 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1415ba530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415ba530_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415ba530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415ba530_37 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_1415ba530_32 * */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* struct s_1415af170_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_0) == 104, "");

struct s_1415ba530_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415ba530_33 * */
    uint64_t f0x8_64; /* struct s_1415ba530_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_32) == 16, "");

struct s_1415ba530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_33) == 16, "");

struct s_1415ba530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_34) == 32, "");

struct s_1415ba530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_35) == 16, "");

struct s_1415ba530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_36) == 16, "");

struct s_1415ba530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1415ba530_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_37) == 136, "");

struct s_1415ba530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_38) == 64, "");

struct s_1415af170_1; /* likely: accessed elsewhere (types.h) */

struct s_1415ba530_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_39) == 80, "");

struct s_1415ba530_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_40) == 16, "");

struct s_1415ba530_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_41) == 16, "");

struct s_1415ba530_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ba530_42) == 36, "");

// 0x1415ba530 sub_1415ba530 (734 bytes)
// likely: that there is no result (heuristic)
void sub_1415ba530(struct s_1415ba530_0 *a1, void *a2, void *a3)
{
    struct s_1415ba530_32 *v1, *v7, *v12;
    struct s_1415ba530_33 *v2, *v14;
    void *v3, *v10, *v20, *v23, *v25;
    int64_t v4, v11, v26;
    uint64_t v5, v16, v17, v19, v21, v27, v30, v31;
    struct s_1415ba530_35 *v6;
    uint8_t v8, v13, v29;
    struct s_1415ba530_36 *v9;
    struct s_1415ba530_37 *v15;
    struct s_1415af170_1 *v18;
    struct s_1415ba530_39 *v22;
    struct s_1415ba530_40 *v24;
    struct s_1415ba530_41 *v28;
    struct s_1415ba530_42 *v32;
    uint32_t v33;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[256];
    uint64_t local_50;

    v1 = (struct s_1415ba530_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        v2 = (struct s_1415ba530_33 *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = sub_141382830(v1, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v2->f0x8_64);
            if (v4 < 0) {
                v3 = NULL;
            } else {
                v3 = (void *)v2 + ((v4 * 3 + 3) << 3);
            }
        }
        v5 = v3 == NULL ? 0 : (uint64_t)v3 + 8;
        if (v5 != 0) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL && v6->f0x8_64 != 0) {
                *(uint8_t *)a2 = 1;
                goto L_b20;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    v7 = (struct s_1415ba530_32 *)a1->f0x48_64;
    if (v7 == NULL) {
        v8 = 0;
        *(uint8_t *)a2 = v8;
    } else {
        v9 = (struct s_1415ba530_36 *)v7->f0x8_64;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v11 = sub_141382830((void *)v7 + 8, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v9->f0x8_64);
            if (v11 < 0) {
                v10 = NULL;
            } else {
                v10 = (void *)v9 + ((v11 * 3 + 3) << 3);
            }
        }
        v12 = (struct s_1415ba530_32 *)(v10 == NULL ? 0 : (uint64_t)v10 + 8);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = (struct s_1415ba530_33 *)v12->f0x0_64;
            if (v14 == NULL) {
                v13 = 0;
            } else if (v14->f0x8_64 == 0) {
                v13 = 0;
            } else {
                v13 = 1;
            }
        }
        *(uint8_t *)a2 = v13;
    }
L_b20:
    if (*(uint8_t *)a2 != 0) {
        return;
    }
    v15 = (struct s_1415ba530_37 *)a1->f0x28_64;
    if (v15->f0x78_32 - 17 > 12) {
        return;
    }
    if ((~(v15->f0x70_8 >> 5) & 1) == 0) {
        return;
    }
    local_168 = *(uint64_u *)(v15->f0x80_64 + 56);
    local_160 = 0;
    local_158 = 32;
    v16 = (uint64_t)local_150;
    v17 = 4;
    do {
        *(uint64_u *)v16 = 0;
        *(uint64_u *)(v16 + 8) = 0;
        *(uint64_u *)(v16 + 16) = 0;
        *(uint64_u *)(v16 + 24) = 0;
        *(uint64_u *)(v16 + 32) = 0;
        *(uint64_u *)(v16 + 40) = 0;
        *(uint64_u *)(v16 + 48) = 0;
        *(uint64_u *)(v16 + 56) = 0;
        v16 = v16 + 64;
        v17 = v17 - 1;
    } while (v17 != 0);
    v18 = (struct s_1415af170_1 *)a1->f0x60_64;
    local_50 = (uint64_t)local_150;
    sub_1415af170(__noarg, v18, &local_168);
    v19 = local_160;
    if (v19 != 0) {
        v20 = (void *)local_50;
        v21 = 0;
        for (;;) {
            v22 = *(ptr_u *)(v20 + (v21 << 3));
            v23 = (void *)v22->f0x48_64;
            if (v23 != NULL) {
                v24 = *(ptr_u *)v23;
                if (v24 == NULL) {
                    v25 = NULL;
                } else {
                    v26 = sub_141382830(v23, a3, *(uint32_u *)(*(uint64_u *)a3 + 28) & v24->f0x8_64);
                    if (v26 < 0) {
                        v25 = NULL;
                    } else {
                        v25 = (void *)v24 + ((v26 * 3 + 3) << 3);
                    }
                }
                v27 = v25 == NULL ? 0 : (uint64_t)v25 + 8;
                if (v27 != 0) {
                    v28 = *(ptr_u *)v27;
                    if (v28 != NULL && v28->f0x8_64 != 0) {
                        *(uint8_t *)a2 = 1;
                        break;
                    }
                }
            }
            v29 = (uint8_t)sub_1415b28d0(v22, a3, 0);
            *(uint8_t *)a2 = v29;
            if (v29 != 0) break;
            v21 = v21 + 1;
            if (v21 >= v19) break;
        }
    }
    sub_1415af220(&local_168);
    v30 = (uint64_t)&local_50;
    v31 = 32;
    do {
        v30 = v30 - 8;
        v32 = *(ptr_u *)v30;
        if (v32 == NULL) goto continue_b46;
        if (((uint8_t)(uint64_t)v32 & 1) == 0) {
            v33 = v32->f0x20_32;
            if ((v33 & 0x3fffff) != 0) {
                v32->f0x20_32 = v33 - 1;
                sub_141543270(v32);
            }
        } else {
            *(ptr_u *)v30 = (void *)v32 - 1;
        }
    continue_b46:
        v31 = v31 - 1;
    } while (v31 != 0);
    return;
}
