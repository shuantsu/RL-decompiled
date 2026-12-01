/* sub_140fb3930 @ 0x140fb3930
 * 903 bytes, 75 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb39f2 EnterCriticalSection (import)
 *   0x140fb3a09 LeaveCriticalSection (import)
 *   0x140fb3a3e LeaveCriticalSection (import)
 *   0x140fb3a55 sub_140fb3930
 *   0x140fb3a6f (indirect)
 *   0x140fb3a9f sub_140fb7bc0
 *   0x140fb3abe SetEvent (import)
 *   0x140fb3b1c sub_140fb8ab0
 *   0x140fb3c13 sub_140fb2870
 *   0x140fb3c5a sub_1410220c0
 *   0x140fb3c90 sub_140fb4130
 *   0x140fb3caf (indirect)
 * structure: 41 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i64@rax sub_140fb3930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb19d0_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb3930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fb3930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_1) == 40, "");

struct s_140fb4130_2; /* likely: accessed elsewhere (types.h) */

struct s_140fb3930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_2) == 36, "");

struct s_140fb3930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140fb3930_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_32) == 54, "");

struct s_140fb3930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_33) == 252, "");

struct s_140fb3930_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb3930_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_34) == 24, "");

struct s_140fb7bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb3930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140fb3930_36 * */
    uint64_t f0x68_64; /* struct s_140fb3930_36 * */
    uint64_t f0x70_64; /* struct s_140fb3930_36 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_35) == 136, "");

struct s_140fb3930_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3930_36 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3930_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_36) == 24, "");

struct s_140fb3930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3930_38 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_37) == 56, "");

struct s_140fb3930_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_38) == 20, "");

struct s_140fb3930_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb3930_43 * */
    uint64_t f0x40_64; /* struct s_140fb3930_43 * */
    uint64_t f0x48_64; /* struct s_140fb3930_43 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb3930_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_39) == 104, "");

struct s_140fb3930_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3930_40 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3930_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_40) == 24, "");

struct s_140fb3930_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3930_42 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_41) == 56, "");

struct s_140fb3930_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_42) == 20, "");

struct s_140fb3930_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb3930_43 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb3930_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_43) == 24, "");

struct s_140fb3930_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fb3930_45 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_44) == 52, "");

struct s_140fb3930_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_45) == 52, "");

struct s_140fb3930_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb3930_46) == 40, "");

// 0x140fb3930 sub_140fb3930 (903 bytes)
// likely: the result (heuristic)
uint64_t sub_140fb3930(void *a1, struct s_140fb3930_1 *a2, struct s_140fb3930_2 *a3, struct s_140fb4130_2 *a4)
{
    struct s_140fb3930_32 *v1;
    uint16_t v2;
    struct s_140fb3930_38 *v3;
    uint32_t v4, v6, v9, v10, v14, v15, v19, v20, v22, v23, v31, v32, v37, v38;
    struct s_140fb3930_33 *v5;
    int32_t v7, v12, v17, v18;
    void *v8;
    struct s_140fb3930_34 *v11;
    uint64_t v13;
    bool v16;
    struct s_140fb3930_39 *v21;
    struct s_140fb3930_41 *v24;
    struct s_140fb3930_43 *v25, *v26, *v29;
    struct s_140fb3930_44 *v27;
    struct s_140fb3930_45 *v28;
    struct s_140fb3930_35 *v30;
    struct s_140fb3930_36 *v33, *v34, *v35, *v39;
    struct s_140fb3930_37 *v36;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140fb3930_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)ret_addr;
    }
    do {
        v2 = v1->f0x34_16;
        if (v2 == 1027) {
            v3 = (struct s_140fb3930_38 *)sub_1410220c0(v1);
            if (v3 == NULL) goto continue_b50;
            sub_140fb4130(__noarg, v3, a4, a3->f0x14_32, a3->f0x18_32, a3->f0x1c_32, a3->f0x20_32);
            v4 = *(uint32_u *)((void *)v3 + 36);
            *(uint32_u *)((void *)v3 + 36) = v4 - 1;
            if (v4 != 1) {
                v3 = (struct s_140fb3930_38 *)(uint64_t)v4;
            } else {
                v3 = (struct s_140fb3930_38 *)VCALL(&v3->f0x10_32, 3)((void *)v3 + 16) /* likely */;
            }
        } else {
            if (v2 != 8451) {
                v3 = (struct s_140fb3930_38 *)(uint64_t)v2;
            } else {
                v5 = *(ptr_u *)&g_142517bf8;
                v6 = v1->f0x30_32;
                for (;;) {
                    v7 = v5->f0xb0_32;
                    if (v7 < 0) {
                        v8 = (void *)v5 + 184;
                        EnterCriticalSection(v8) /* likely */;
                        if ((int32_t)v5->f0xb0_32 < 0) break;
                        LeaveCriticalSection(v8) /* likely */;
                    } else {
                        v9 = v5->f0xb0_32;
                        v5->f0xb0_32 = (uint32_t)v7 == v9 ? (uint32_t)(v7 + 1) : v9;
                        if ((uint32_t)v7 == v9) break;
                    }
                }
                v10 = v5->f0xf8_32;
                if (v10 == 0) {
                    v11 = NULL;
                } else {
                    v11 = *(ptr_u *)(v5->f0xf0_64 + ((uint64_t)(v6 % v10) << 3));
                    if (v11 != NULL) {
                        while (v11->f0x10_32 != v6) {
                            v11 = (struct s_140fb3930_34 *)v11->f0x8_64;
                            if (v11 == NULL) break;
                        }
                    }
                    if (v11 != NULL) {
                        v11->f0x14_32 = v11->f0x14_32 + 1;
                    }
                }
                v12 = v5->f0xb0_32;
                if (v12 < 0) {
                    v3 = (struct s_140fb3930_38 *)LeaveCriticalSection((void *)v5 + 184) /* likely */;
                } else {
                    v13 = (uint32_t)v12;
                    for (;;) {
                        v14 = v13 - 1;
                        v15 = v5->f0xb0_32;
                        v16 = (uint32_t)v13 == v15;
                        v5->f0xb0_32 = v16 ? v14 : v15;
                        if (v16) break;
                        v17 = v5->f0xb0_32;
                        if (v17 <= -1) {
                            v3 = (struct s_140fb3930_38 *)LeaveCriticalSection((void *)v5 + 184) /* likely */;
                            goto L_b23;
                        }
                        v13 = (uint32_t)v17;
                    }
                    if (v14 != 0) {
                        v3 = (struct s_140fb3930_38 *)(v16 ? v13 : (uint64_t)v15);
                    } else {
                        v18 = v5->f0xe0_32;
                        if (v18 < 1) {
                            v3 = (struct s_140fb3930_38 *)(uint64_t)(uint32_t)v18;
                        } else {
                            v3 = (struct s_140fb3930_38 *)SetEvent(v5->f0xe8_64) /* likely */;
                        }
                    }
                }
            L_b23:
                if (v11 != NULL) {
                    sub_140fb3930(a1, v11, a3, a4) /* likely */;
                    v19 = v11->f0x14_32;
                    v11->f0x14_32 = v19 - 1;
                    if (v19 != 1) {
                        v3 = (struct s_140fb3930_38 *)(uint64_t)v19;
                    } else {
                        v3 = (struct s_140fb3930_38 *)VCALL(v11, 3)(v11) /* likely */;
                    }
                }
            }
            v20 = a3->f0x14_32;
            if (v20 == 0) {
                v3 = (struct s_140fb3930_38 *)sub_140fb7bc0(*(uint64_u *)&g_142517c30, v1->f0x10_32, a3->f0x20_32);
            } else {
                if (v20 == 1) {
                    v21 = *(ptr_u *)&g_142517c30;
                    v22 = a3->f0x20_32;
                    v23 = v1->f0x10_32;
                    v3 = (struct s_140fb3930_38 *)v21->f0x60_64;
                    while (v3 != NULL) {
                        v24 = *(ptr_u *)&v3->f0x10_32;
                        if (v23 == *(uint32_u *)(v24->f0x8_64 + 16) && (v22 == 0 || v24->f0x30_32 == v22)) {
                            v24->f0x34_32 = v24->f0x34_32 + 1;
                        }
                        v3 = *(ptr_u *)v3;
                    }
                    v25 = (struct s_140fb3930_43 *)v21->f0x38_64;
                    v26 = NULL;
                    while (v25 != NULL) {
                        v27 = (struct s_140fb3930_44 *)v25->f0x10_64;
                        v28 = (struct s_140fb3930_45 *)v27->f0x8_64;
                        if (v23 != v28->f0x10_32 || (v22 != 0 && v27->f0x30_32 != v22)) {
                            v26 = v25;
                            v25 = (struct s_140fb3930_43 *)v25->f0x0_64;
                        } else {
                            sub_140fb2870(v21, v28->f0x30_32, v27, 0);
                            v29 = (struct s_140fb3930_43 *)v25->f0x0_64;
                            if ((uint64_t)v25 != v21->f0x38_64) {
                                v26->f0x0_64 = (uint64_t)v29;
                            } else {
                                v21->f0x38_64 = (uint64_t)v29;
                            }
                            if ((uint64_t)v25 == v21->f0x40_64) {
                                v21->f0x40_64 = (uint64_t)v26;
                            }
                            v3 = (struct s_140fb3930_38 *)v21->f0x48_64;
                            v25->f0x0_64 = (uint64_t)v3;
                            v21->f0x5c_32 = v21->f0x5c_32 - 1;
                            v21->f0x48_64 = (uint64_t)v25;
                            v25 = v29;
                        }
                    }
                } else {
                    if (v20 != 2) {
                        if (v20 != 3) goto continue_b50;
                        v3 = (struct s_140fb3930_38 *)sub_140fb7bc0(*(uint64_u *)&g_142517c30, v1->f0x10_32, a3->f0x20_32);
                        goto continue_b50;
                    }
                    v30 = *(ptr_u *)&g_142517c30;
                    v31 = a3->f0x20_32;
                    v32 = v1->f0x10_32;
                    v33 = (struct s_140fb3930_36 *)v30->f0x60_64;
                    v34 = NULL;
                    v35 = NULL;
                    while (v33 != NULL) {
                        v36 = (struct s_140fb3930_37 *)v33->f0x10_64;
                        v3 = (struct s_140fb3930_38 *)v36->f0x8_64;
                        if (v3->f0x10_32 != v32) {
                            v34 = v33;
                            v33 = (struct s_140fb3930_36 *)v33->f0x0_64;
                        } else {
                            if (v31 != 0) {
                                if (v36->f0x30_32 != v31) {
                                    v34 = v33;
                                    v33 = (struct s_140fb3930_36 *)v33->f0x0_64;
                                    goto continue_b48;
                                }
                                v35 = v34;
                            }
                            v37 = v36->f0x34_32;
                            if (v37 != 0) {
                                v38 = v37 - 1;
                                v36->f0x34_32 = v38;
                                v3 = (struct s_140fb3930_38 *)(uint64_t)v38;
                                v34 = v33;
                                v33 = (struct s_140fb3930_36 *)v33->f0x0_64;
                            } else {
                                sub_140fb8ab0(v30, v36);
                                v39 = (struct s_140fb3930_36 *)v33->f0x0_64;
                                if ((uint64_t)v33 != v30->f0x60_64) {
                                    v35->f0x0_64 = (uint64_t)v39;
                                } else {
                                    v30->f0x60_64 = (uint64_t)v39;
                                }
                                if ((uint64_t)v33 == v30->f0x68_64) {
                                    v30->f0x68_64 = (uint64_t)v35;
                                }
                                v3 = (struct s_140fb3930_38 *)v30->f0x70_64;
                                v33->f0x0_64 = (uint64_t)v3;
                                v30->f0x84_32 = v30->f0x84_32 - 1;
                                v30->f0x70_64 = (uint64_t)v33;
                                v34 = v35;
                                v33 = v39;
                            }
                        }
                    continue_b48:
                        v35 = v34;
                    }
                }
                a1 = (void *)shadow_0;
            }
        }
    continue_b50:
        v1 = (struct s_140fb3930_32 *)v1->f0x18_64;
    } while (v1 != NULL);
    return (uint64_t)v3;
}
