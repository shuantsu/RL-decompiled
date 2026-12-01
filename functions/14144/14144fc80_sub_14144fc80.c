/* sub_14144fc80 @ 0x14144fc80
 * 732 bytes, 54 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144fcb6 sub_141452550
 *   0x14144fcce sub_14144f7f0
 *   0x14144fce6 (indirect)
 *   0x14144fcfc sub_1414525c0
 *   0x14144fd4c sub_14144edb0
 *   0x14144fd99 sub_141450450
 *   0x14144fdbe sub_14144f8e0
 *   0x14144fe23 sub_14144ec70
 *   0x14144fe35 sub_14144edb0
 *   0x14144fe40 sub_141450450
 *   0x14144fe5b sub_14144f8e0
 *   0x14144fece sub_14144edb0
 *   0x14144fef8 sub_14144edb0
 *   0x14144ff3b sub_14144f660
 * structure: 31 ifs, 0 switches, 0 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: void sub_14144fc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144fc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_0) == 65, "");

struct class_142015120; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x20_64, f0x38_64, f0x40_8 */

struct s_14144fc80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_32) == 16, "");

struct s_14144fc80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_33) == 32, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_14144edb0_16; /* likely: accessed elsewhere (types.h) */

struct s_14144ff60_1; /* likely: accessed elsewhere (types.h) */

struct s_14144f8e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14144fc80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_34) == 16, "");

struct s_14144fc80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_35) == 32, "");

struct s_14144fc80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413f0750_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_36) == 32, "");

struct s_14144fc80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fc80_37) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

// 0x14144fc80 sub_14144fc80 (732 bytes)
// likely: that there is no result (heuristic)
void sub_14144fc80(struct s_14144fc80_0 *a1, struct class_142015120 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v8, v10, v11, v13, v16, v22, v24, v29, v31;
    struct s_14144fc80_32 *v2;
    int64_t v3, v20, v27;
    struct s_14144fc80_33 *v4;
    struct s_14144edb0_16 *v5;
    void *v7, *v9, *v15, *v17, *v23, *v25, *v30, *v32;
    struct s_14144ff60_1 *v12;
    struct s_14144fc80_34 *v14;
    struct s_14144fc80_35 *v18;
    struct s_14144edb0_16 *v19;
    struct s_14144fc80_36 *v21;
    uint16_t v26, v33;
    struct s_14144fc80_37 *v28;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if (a4 == -1) {
        a4 = sub_141452550(a1);
    }
    shadow_1 = 0;
    v1 = a4 - a3;
    sub_14144f7f0(a2);
    a2->vt->vf1_DumpTempAllocsToFile(a2, a3, v1, &g_141f45ceb) /* likely */;
    sub_1414525c0(a1, &local_48, a3, &shadow_1);
    v2 = (struct s_14144fc80_32 *)local_48;
    if (v2 != NULL) {
        v3 = local_40;
        if (v3 < 0) {
            a1 = (struct s_14144fc80_0 *)shadow_0;
        } else {
            if (v3 < (int32_t)v2->f0x8_32) {
                if (shadow_1 != 0) {
                    v4 = *(ptr_u *)(v2->f0x0_64 + (v3 << 3));
                    v5 = (struct s_14144edb0_16 *)sub_14144edb0(a2, v4->f0x18_64);
                    v6 = v4->f0x8_64;
                    shadow_2 = (uint64_t)v5;
                    if (v6 != 0) {
                        v7 = (void *)v4->f0x0_64;
                        v8 = v6 - 1;
                        if (v7 == NULL) {
                            v9 = NULL;
                        } else if (v8 < v6) {
                            v9 = v7 + (v8 << 1);
                        } else {
                            v9 = NULL;
                        }
                        if (*(uint16_u *)v9 == 0) {
                            v6 = v8;
                        }
                    }
                    v10 = v6 - shadow_1;
                    v11 = v10 < v1 ? v10 : v1;
                    v12 = (struct s_14144ff60_1 *)sub_141450450(a2);
                    sub_14144f8e0(shadow_2, v12, v4, shadow_1, 0, v11);
                    goto L_b13;
                }
            L_b15:
                if (v3 < 0) {
                    a1 = (struct s_14144fc80_0 *)shadow_0;
                    goto L_b28;
                }
                if (v3 >= (int32_t)v2->f0x8_32) {
                    a1 = (struct s_14144fc80_0 *)shadow_0;
                    goto L_b28;
                }
                if (v1 == 0) {
                    a1 = (struct s_14144fc80_0 *)shadow_0;
                    goto L_b28;
                }
                v13 = v3 << 3;
                v14 = *(ptr_u *)(v2->f0x0_64 + v13);
                v11 = v14->f0x8_64;
                if (v11 != 0) {
                    v15 = (void *)v14->f0x0_64;
                    v16 = v11 - 1;
                    if (v15 == NULL) {
                        v17 = NULL;
                    } else if (v16 < v11) {
                        v17 = v15 + (v16 << 1);
                    } else {
                        v17 = NULL;
                    }
                    if (*(uint16_u *)v17 == 0) {
                        v11 = v16;
                    }
                }
                if (v11 > v1) {
                    v18 = *(ptr_u *)(v2->f0x0_64 + v13);
                    v19 = (struct s_14144edb0_16 *)sub_14144edb0(a2, v18->f0x18_64);
                    sub_14144f8e0(v19, sub_141450450(a2), v18, 0, 0, v1);
                    a1 = (struct s_14144fc80_0 *)shadow_0;
                    goto L_b28;
                }
                sub_14144ec70(a2, v14);
            L_b13:
                v1 = v1 - v11;
                if (v3 >= (int64_t)v2->f0x8_64) goto L_b15;
                v3 = v3 + 1;
                goto L_b15;
            }
            a1 = (struct s_14144fc80_0 *)shadow_0;
        }
    }
L_b28:
    v20 = a2->f0x20_64 - 1;
    if (v20 >= 0 && v20 < (int32_t)a2->f0x20_32) {
        v21 = *(ptr_u *)(a2->f0x18_64 + (v20 << 3));
        if (v21 != NULL) {
            v22 = v21->f0x8_64;
            if (v22 != 0) {
                v23 = (void *)v21->f0x0_64;
                v24 = v22 - 1;
                if (v23 == NULL) {
                    v25 = NULL;
                } else if (v24 < v22) {
                    v25 = v23 + (v24 << 1);
                } else {
                    v25 = NULL;
                }
                v26 = *(uint16_u *)v25;
                if (v26 == 10 || v26 == 13) {
                    sub_14144edb0(a2, v21->f0x18_64);
                }
            }
        }
    }
    v27 = a2->f0x20_64 - 1;
    if (v27 >= 0 && v27 < (int32_t)a2->f0x20_32) {
        v28 = *(ptr_u *)(a2->f0x18_64 + (v27 << 3));
        if (v28 != NULL) goto L_b42;
    }
    v28 = (struct s_14144fc80_37 *)sub_14144edb0(a2, 0);
    if (v28 != NULL) {
    L_b42:
        v29 = v28->f0x8_64;
        if (v29 == 0) {
            sub_14144f660(v28, a2->f0x10_64, a2->f0x38_64);
        } else {
            v30 = (void *)v28->f0x0_64;
            v31 = v29 - 1;
            if (v30 == NULL || v31 >= v29) {
                v32 = NULL;
            } else {
                v32 = v30 + (v31 << 1);
            }
            v33 = *(uint16_u *)v32;
            if (v33 != 10 && v33 != 13) {
                sub_14144f660(v28, a2->f0x10_64, a2->f0x38_64);
            }
        }
    }
    if ((a1->f0x40_8 & 1) != 0) {
        a2->f0x40_8 = a2->f0x40_8 | 1;
    }
    return;
}
