/* sub_1415b5cc0 @ 0x1415b5cc0
 * 462 bytes, 39 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b5d9f sub_1413c5580
 *   0x1415b5e6e sub_1413c5580
 * structure: 23 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b5cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b5cc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415b5cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1415b5cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_0) == 80, "");

struct s_1415b5cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_32) == 32, "");

struct s_1415b5cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_33) == 16, "");

struct s_1415b5cc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1415b5cc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_34) == 16, "");

struct s_1415b5cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_35) == 32, "");

struct s_1415b5cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_36) == 32, "");

struct s_1415b5cc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_37) == 16, "");

struct s_1415b5cc0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1415b5cc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_38) == 16, "");

struct s_1415b5cc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_39) == 32, "");

struct s_1415b5cc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_40) == 32, "");

struct s_1415b5cc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5cc0_41) == 16, "");

// 0x1415b5cc0 sub_1415b5cc0 (462 bytes)
// likely: that there is no result (heuristic)
void sub_1415b5cc0(struct s_1415b5cc0_0 *a1, void *a2, void *a3)
{
    void *rax; // = rax at entry
    struct s_1415b5cc0_32 *v1, *v14;
    struct s_1415b5cc0_33 *v2, *v15;
    uint64_t v3, v6, v11, v19, v24;
    void *v4, *v5, *v17, *v18;
    int64_t v7, v9, v20, v22;
    struct s_1415b5cc0_34 *v8;
    struct s_1415b5cc0_36 *v10;
    struct s_1415b5cc0_37 *v12;
    uint32_t v13, v26;
    uint8_t v16;
    struct s_1415b5cc0_38 *v21;
    struct s_1415b5cc0_40 *v23;
    struct s_1415b5cc0_41 *v25;

    v1 = *(ptr_u *)a3;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415b5cc0_33 *)a1->f0x48_64;
    if (v2 == NULL) {
        v3 = ((uint64_t)rax & 0xffffffffffffff00) | 0;
    } else {
        v4 = (void *)v2->f0x8_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = *(uint64_u *)(v4 + 8);
            v7 = v1->f0x1c_32 & v6;
            v8 = v4 + ((v7 + ((v7 + 1) << 1)) << 3);
            if (v8->f0x0_64 == -2) {
                v5 = NULL;
            } else if ((*(uint32_u *)(v8->f0x8_64 + 28) & v6) != (uint64_t)v7) {
                v5 = NULL;
            } else {
                v9 = v7;
                for (;;) {
                    v10 = (struct s_1415b5cc0_36 *)v8->f0x8_64;
                    if ((v10->f0x1c_32 & v6) == (uint64_t)v7 && (void *)v10 == v1) break;
                    v9 = v8->f0x0_64;
                    if (v9 == -1) {
                        v5 = NULL;
                        goto L_b11;
                    }
                    v8 = v4 + ((v9 + ((v9 + 1) << 1)) << 3);
                }
                if (v9 < 0) {
                    v5 = NULL;
                } else {
                    v5 = v4 + (v9 + 1) * 24;
                }
            }
        }
    L_b11:
        v11 = v5 == NULL ? 0 : (uint64_t)v5 + 8;
        if (v11 == 0) {
            v3 = (v11 & 0xffffffffffffff00) | 0;
        } else {
            v12 = *(ptr_u *)v11;
            if (v12 == NULL) {
                v3 = (v11 & 0xffffffffffffff00) | 0;
            } else if (v12->f0x8_64 == 0) {
                v3 = (v11 & 0xffffffffffffff00) | 0;
            } else {
                v3 = (v11 & 0xffffffffffffff00) | 1;
            }
        }
    }
    *(uint8_t *)a2 = v3;
    v13 = v1->f0x18_32;
    v1->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v1, /*out rax*/ &v3);
    }
    if (*(uint8_t *)a2 != 0) {
        return;
    }
    v14 = *(ptr_u *)a3;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    v15 = (struct s_1415b5cc0_33 *)a1->f0x48_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = (void *)v15->f0x0_64;
        if (v17 == NULL) {
            v18 = NULL;
        } else {
            v19 = *(uint64_u *)(v17 + 8);
            v20 = v14->f0x1c_32 & v19;
            v21 = v17 + ((v20 + ((v20 + 1) << 1)) << 3);
            if (v21->f0x0_64 == -2) {
                v18 = NULL;
            } else if ((*(uint32_u *)(v21->f0x8_64 + 28) & v19) != (uint64_t)v20) {
                v18 = NULL;
            } else {
                v22 = v20;
                for (;;) {
                    v23 = (struct s_1415b5cc0_40 *)v21->f0x8_64;
                    if ((v23->f0x1c_32 & v19) == (uint64_t)v20 && (void *)v23 == v14) break;
                    v22 = v21->f0x0_64;
                    if (v22 == -1) {
                        v18 = NULL;
                        goto L_b31;
                    }
                    v21 = v17 + ((v22 + ((v22 + 1) << 1)) << 3);
                }
                if (v22 < 0) {
                    v18 = NULL;
                } else {
                    v18 = v17 + (v22 + 1) * 24;
                }
            }
        }
    L_b31:
        v24 = v18 == NULL ? 0 : (uint64_t)v18 + 8;
        if (v24 == 0) {
            v16 = 0;
        } else {
            v25 = *(ptr_u *)v24;
            if (v25 == NULL) {
                v16 = 0;
            } else if (v25->f0x8_64 == 0) {
                v16 = 0;
            } else {
                v16 = 1;
            }
        }
    }
    *(uint8_t *)a2 = v16;
    v26 = v14->f0x18_32;
    v14->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v14);
    }
    return;
}
