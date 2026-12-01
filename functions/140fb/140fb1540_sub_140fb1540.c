/* sub_140fb1540 @ 0x140fb1540
 * 1000 bytes, 88 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb15ce sub_1410220c0
 *   0x140fb1649 (indirect)
 *   0x140fb1687 sub_14102e940
 *   0x140fb16b5 sub_14102f030
 *   0x140fb16c6 (indirect)
 *   0x140fb16d4 sub_140fe2f40
 *   0x140fb171a (indirect)
 *   0x140fb1725 (indirect)
 *   0x140fb172d void AK::MemoryMgr::Free(int, void*)
 *   0x140fb179c sub_1410220c0
 *   0x140fb181e (indirect)
 *   0x140fb183d sub_14102e940
 *   0x140fb1864 sub_14102f030
 *   0x140fb1875 (indirect)
 *   0x140fb1883 sub_140fe2f40
 *   0x140fb18cc (indirect)
 *   0x140fb18d7 (indirect)
 *   0x140fb18df void AK::MemoryMgr::Free(int, void*)
 * structure: 52 ifs, 0 switches, 8 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fb1540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb1540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb1540_32 * */
    uint64_t f0x40_64; /* struct s_140fb1540_32 * */
    uint64_t f0x48_64; /* struct s_140fb1540_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb1540_38 * */
    uint64_t f0x68_64; /* struct s_140fb1540_38 * */
    uint64_t f0x70_64; /* struct s_140fb1540_38 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_0) == 136, "");

struct s_140fb1540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_1) == 205, "");

struct s_140fb1540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb1540_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb1540_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_32) == 24, "");

struct s_140fb1540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb1540_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_140fef730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_33) == 72, "");

struct s_140fb1540_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_34) == 54, "");

struct s_140fb1540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb1540_36 * */
    uint64_t f0x78_64; /* struct s_140fb1540_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_35) == 128, "");

struct s_140fb1540_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb1540_36 * */
    uint64_t f0x78_64; /* struct s_140fb1540_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_36) == 128, "");

struct s_140fb1540_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb1540_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_37) == 128, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb1540_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb1540_38 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb1540_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_38) == 24, "");

struct s_140fb1540_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb1540_40 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_140fef730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_39) == 72, "");

struct s_140fb1540_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_40) == 54, "");

struct s_140fb1540_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb1540_42 * */
    uint64_t f0x78_64; /* struct s_140fb1540_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_41) == 128, "");

struct s_140fb1540_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb1540_42 * */
    uint64_t f0x78_64; /* struct s_140fb1540_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_42) == 128, "");

struct s_140fb1540_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb1540_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1540_43) == 128, "");

// 0x140fb1540 sub_140fb1540 (1000 bytes)
// likely: the result (heuristic)
int32_t sub_140fb1540(struct s_140fb1540_0 *a1, struct s_140fb1540_1 *a2, void *a3, uint32_t a4)
{
    struct s_140fb1540_32 *v1, *v2, *v15;
    struct s_140fb1540_33 *v3;
    struct s_140fb1540_34 *v4, *v11, *v13, *v14, *v16;
    struct s_140fb1540_35 *v5;
    uint8_t v6, v23;
    struct s_140fb1540_36 *v7;
    struct s_140fb1540_37 *v8;
    uint32_t v9, v17, v26, v33;
    uint16_t v10, v12, v28;
    struct s_140fb1540_38 *v18, *v19, *v31;
    struct s_140fb1540_39 *v20;
    struct s_140fb1540_40 *v21, *v27, *v29, *v30, *v32;
    struct s_140fb1540_41 *v22;
    struct s_140fb1540_42 *v24;
    struct s_140fb1540_43 *v25;
    uint32_t local_78;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_140fb1540_32 *)a1->f0x38_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb1540_33 *)v1->f0x10_64;
        v4 = (struct s_140fb1540_34 *)v3->f0x8_64;
        if (a3 == NULL || (uint64_t)a3 == v3->f0x40_64) {
            if (a4 == 0 || a4 == v3->f0x30_32) {
                if (a2 != NULL) {
                    if (v4 == NULL) {
                        v2 = v1;
                        v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
                        goto continue_b44;
                    }
                    v5 = (struct s_140fb1540_35 *)sub_1410220c0(v4);
                    if (v5 == NULL) {
                        v2 = v1;
                        v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
                        goto continue_b44;
                    }
                    if ((void *)a2 == v5) {
                        v6 = 1;
                    } else {
                        v7 = (struct s_140fb1540_36 *)v5->f0x70_64;
                        if ((a2->f0xcc_8 & 0x40) == 0) {
                            if (v7 == NULL) {
                                v6 = 0;
                            } else {
                                while ((void *)a2 != v7) {
                                    v7 = (struct s_140fb1540_36 *)v7->f0x70_64;
                                    if (v7 == NULL) {
                                        v6 = 0;
                                        goto L_b23;
                                    }
                                }
                                v6 = 1;
                            }
                        } else {
                            v8 = (struct s_140fb1540_37 *)v5->f0x78_64;
                            while (v8 == NULL) {
                                if (v7 == NULL) {
                                    v6 = 0;
                                    goto L_b23;
                                }
                                v8 = (struct s_140fb1540_37 *)v7->f0x78_64;
                                v7 = (struct s_140fb1540_36 *)v7->f0x70_64;
                            }
                            while ((void *)a2 != v8) {
                                v8 = (struct s_140fb1540_37 *)v8->f0x78_64;
                                if (v8 == NULL) {
                                    v6 = 0;
                                    goto L_b23;
                                }
                            }
                            v6 = 1;
                        }
                    }
                L_b23:
                    v9 = v5->f0x24_32;
                    v5->f0x24_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(&v5->f0x10_64, 3)((void *)v5 + 16, v5) /* likely */;
                    }
                    if (v6 == 0) {
                        v2 = v1;
                        v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
                        goto continue_b44;
                    }
                }
                v10 = v4->f0x34_16;
                if (v10 != 1027) {
                    if (v10 == 1283) {
                        if ((uint8_t)sub_14102e940(v3->f0x8_64, a2, v3->f0x40_64) != 0) goto L_b32;
                    }
                    v2 = v1;
                    v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
                    goto continue_b44;
                }
            L_b32:
                v11 = (struct s_140fb1540_34 *)v3->f0x8_64;
                local_78 = 0;
                v12 = v11->f0x34_16;
                if (v12 == 1027) {
                    v13 = (struct s_140fb1540_34 *)v3->f0x8_64;
                    VCALL(v13, 10)(v13, &local_78) /* likely */;
                } else if (v12 == 1283) {
                    sub_14102f030(v11);
                    v14 = (struct s_140fb1540_34 *)v3->f0x8_64;
                    VCALL(v14, 10)(v14, &local_78) /* likely */;
                }
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
                v15 = (struct s_140fb1540_32 *)v1->f0x0_64;
                if ((uint64_t)v1 != a1->f0x38_64) {
                    v2->f0x0_64 = (uint64_t)v15;
                } else {
                    a1->f0x38_64 = (uint64_t)v15;
                }
                if ((uint64_t)v1 == a1->f0x40_64) {
                    a1->f0x40_64 = (uint64_t)v2;
                }
                v1->f0x0_64 = a1->f0x48_64;
                a1->f0x5c_32 = a1->f0x5c_32 - 1;
                a1->f0x48_64 = (uint64_t)v1;
                v16 = (struct s_140fb1540_34 *)v3->f0x8_64;
                v17 = v16->f0x14_32;
                v16->f0x14_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v16, 3)(v16) /* likely */;
                }
                VCALL(v3, 1)(v3, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
                v1 = v15;
            } else {
                v2 = v1;
                v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
            }
        } else {
            v2 = v1;
            v1 = (struct s_140fb1540_32 *)v1->f0x0_64;
        }
    continue_b44:
        a3 = (void *)shadow_2;
    }
    v18 = (struct s_140fb1540_38 *)a1->f0x60_64;
    if (v18 == NULL) {
        return 1;
    }
    v19 = NULL;
    do {
        v20 = (struct s_140fb1540_39 *)v18->f0x10_64;
        v21 = (struct s_140fb1540_40 *)v20->f0x8_64;
        if (a3 == NULL || (uint64_t)a3 == v20->f0x40_64) {
            if (a4 == 0 || a4 == v20->f0x30_32) {
                if (v21->f0x34_16 != 1283) {
                    v19 = v18;
                    v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
                } else {
                    if (a2 != NULL) {
                        v22 = (struct s_140fb1540_41 *)sub_1410220c0(v21);
                        if (v22 == NULL) {
                            v19 = v18;
                            v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
                            goto continue_b86;
                        }
                        if ((void *)a2 == v22) {
                            v23 = 1;
                        } else {
                            v24 = (struct s_140fb1540_42 *)v22->f0x70_64;
                            if ((a2->f0xcc_8 & 0x40) == 0) {
                                if (v24 == NULL) {
                                    v23 = 0;
                                } else {
                                    while ((void *)a2 != v24) {
                                        v24 = (struct s_140fb1540_42 *)v24->f0x70_64;
                                        if (v24 == NULL) {
                                            v23 = 0;
                                            goto L_b68;
                                        }
                                    }
                                    v23 = 1;
                                }
                            } else {
                                v25 = (struct s_140fb1540_43 *)v22->f0x78_64;
                                if (v25 == NULL) {
                                    for (;;) {
                                        if (v24 == NULL) {
                                            v23 = 0;
                                            goto L_b68;
                                        }
                                        v25 = (struct s_140fb1540_43 *)v24->f0x78_64;
                                        if (v25 != NULL) break;
                                        v24 = (struct s_140fb1540_42 *)v24->f0x70_64;
                                    }
                                }
                                while ((void *)a2 != v25) {
                                    v25 = (struct s_140fb1540_43 *)v25->f0x78_64;
                                    if (v25 == NULL) {
                                        v23 = 0;
                                        goto L_b68;
                                    }
                                }
                                v23 = 1;
                            }
                        }
                    L_b68:
                        v26 = v22->f0x24_32;
                        v22->f0x24_32 = v26 - 1;
                        if (v26 == 1) {
                            VCALL(&v22->f0x10_64, 3)((void *)v22 + 16, v22) /* likely */;
                        }
                        if (v23 == 0) {
                            v19 = v18;
                            v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
                            goto continue_b86;
                        }
                    }
                    if ((uint8_t)sub_14102e940(v20->f0x8_64, a2, v20->f0x40_64) == 0) {
                        v19 = v18;
                        v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
                    } else {
                        v27 = (struct s_140fb1540_40 *)v20->f0x8_64;
                        local_78 = 0;
                        v28 = v27->f0x34_16;
                        if (v28 == 1027) {
                            v29 = (struct s_140fb1540_40 *)v20->f0x8_64;
                            VCALL(v29, 10)(v29, &local_78) /* likely */;
                        } else if (v28 == 1283) {
                            sub_14102f030(v27);
                            v30 = (struct s_140fb1540_40 *)v20->f0x8_64;
                            VCALL(v30, 10)(v30, &local_78) /* likely */;
                        }
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, v20->f0x30_32);
                        v31 = (struct s_140fb1540_38 *)v18->f0x0_64;
                        if ((uint64_t)v18 != a1->f0x60_64) {
                            v19->f0x0_64 = (uint64_t)v31;
                        } else {
                            a1->f0x60_64 = (uint64_t)v31;
                        }
                        if ((uint64_t)v18 == a1->f0x68_64) {
                            a1->f0x68_64 = (uint64_t)v19;
                        }
                        v18->f0x0_64 = a1->f0x70_64;
                        a1->f0x84_32 = a1->f0x84_32 - 1;
                        a1->f0x70_64 = (uint64_t)v18;
                        v32 = (struct s_140fb1540_40 *)v20->f0x8_64;
                        v33 = v32->f0x14_32;
                        v32->f0x14_32 = v33 - 1;
                        if (v33 == 1) {
                            VCALL(v32, 3)(v32) /* likely */;
                        }
                        VCALL(v20, 1)(v20, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v18 = v31;
                    }
                }
            } else {
                v19 = v18;
                v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
            }
        } else {
            v19 = v18;
            v18 = (struct s_140fb1540_38 *)v18->f0x0_64;
        }
    continue_b86:
        a3 = (void *)shadow_2;
    } while (v18 != NULL);
    return 1;
}
