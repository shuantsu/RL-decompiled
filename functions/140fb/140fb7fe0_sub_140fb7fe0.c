/* sub_140fb7fe0 @ 0x140fb7fe0
 * 903 bytes, 81 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb805d sub_1410220c0
 *   0x140fb80df (indirect)
 *   0x140fb8110 sub_14102f030
 *   0x140fb8121 (indirect)
 *   0x140fb812f sub_140fe2f40
 *   0x140fb8174 (indirect)
 *   0x140fb817f (indirect)
 *   0x140fb8187 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb81fb sub_1410220c0
 *   0x140fb827d (indirect)
 *   0x140fb82ac sub_14102f030
 *   0x140fb82bd (indirect)
 *   0x140fb82cb sub_140fe2f40
 *   0x140fb8313 (indirect)
 *   0x140fb831e (indirect)
 *   0x140fb8326 void AK::MemoryMgr::Free(int, void*)
 * structure: 48 ifs, 0 switches, 8 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax sub_140fb7fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7fe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb7fe0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb7fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_32) == 24, "");

struct s_140fb7fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fb7fe0_32 * */
    uint64_t f0x40_64; /* struct s_140fb7fe0_32 * */
    uint64_t f0x48_64; /* struct s_140fb7fe0_32 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140fb7fe0_32 * */
    uint64_t f0x68_64; /* struct s_140fb7fe0_32 * */
    uint64_t f0x70_64; /* struct s_140fb7fe0_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_0) == 136, "");

struct s_140fb7fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_1) == 205, "");

struct s_140fb7fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb7fe0_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_33) == 72, "");

struct s_140fb7fe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_34) == 54, "");

struct s_140fb7fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb7fe0_36 * */
    uint64_t f0x78_64; /* struct s_140fb7fe0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_35) == 128, "");

struct s_140fb7fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb7fe0_36 * */
    uint64_t f0x78_64; /* struct s_140fb7fe0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_36) == 128, "");

struct s_140fb7fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb7fe0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_37) == 128, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb7fe0_39 * */
    uint64_t f0x78_64; /* struct s_140fb7fe0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_38) == 128, "");

struct s_140fb7fe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb7fe0_39 * */
    uint64_t f0x78_64; /* struct s_140fb7fe0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_39) == 128, "");

struct s_140fb7fe0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb7fe0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7fe0_40) == 128, "");

// 0x140fb7fe0 sub_140fb7fe0 (903 bytes)
// likely: the result (heuristic)
int32_t sub_140fb7fe0(struct s_140fb7fe0_0 *a1, struct s_140fb7fe0_1 *a2, void *a3, uint32_t a4)
{
    struct s_140fb7fe0_32 *rbx; // = rbx at entry
    struct s_140fb7fe0_32 *v1, *v2, *v16, *v17;
    struct s_140fb7fe0_33 *v3, *v18;
    struct s_140fb7fe0_34 *v4, *v10, *v12, *v13, *v14, *v19, *v25, *v27, *v28, *v29;
    uint8_t v5, v20;
    struct s_140fb7fe0_35 *v6;
    struct s_140fb7fe0_36 *v7;
    struct s_140fb7fe0_37 *v8;
    uint32_t v9, v15, v24, v30;
    uint16_t v11, v26;
    struct s_140fb7fe0_38 *v21;
    struct s_140fb7fe0_39 *v22;
    struct s_140fb7fe0_40 *v23;
    uint32_t local_78;

    v1 = (struct s_140fb7fe0_32 *)a1->f0x38_64;
    v2 = NULL;
    while (v1 != NULL) {
        v3 = (struct s_140fb7fe0_33 *)v1->f0x10_64;
        v4 = (struct s_140fb7fe0_34 *)v3->f0x8_64;
        if (a3 == NULL || (uint64_t)a3 == v3->f0x40_64) {
            if (a4 == 0 || a4 == v3->f0x30_32) {
                if (v4->f0x34_16 == 6176) {
                    v2 = v1;
                    v1 = (struct s_140fb7fe0_32 *)v1->f0x0_64;
                } else {
                    if (a2 != NULL) {
                        v5 = 0;
                        v6 = (struct s_140fb7fe0_35 *)sub_1410220c0(v4);
                        if (v6 == NULL) {
                            rbx = (struct s_140fb7fe0_32 *)(uint64_t)v5;
                            v2 = v1;
                            v1 = (struct s_140fb7fe0_32 *)v1->f0x0_64;
                            continue;
                        }
                        if ((void *)a2 == v6) {
                            v5 = 1;
                        } else {
                            v7 = (struct s_140fb7fe0_36 *)v6->f0x70_64;
                            if ((a2->f0xcc_8 & 0x40) == 0) {
                                if (v7 != NULL) {
                                    while ((void *)a2 != v7) {
                                        v7 = (struct s_140fb7fe0_36 *)v7->f0x70_64;
                                        if (v7 == NULL) goto L_b22;
                                    }
                                    v5 = 1;
                                }
                            } else {
                                v8 = (struct s_140fb7fe0_37 *)v6->f0x78_64;
                                while (v8 == NULL) {
                                    if (v7 == NULL) goto L_b22;
                                    v8 = (struct s_140fb7fe0_37 *)v7->f0x78_64;
                                    v7 = (struct s_140fb7fe0_36 *)v7->f0x70_64;
                                }
                                while ((void *)a2 != v8) {
                                    v8 = (struct s_140fb7fe0_37 *)v8->f0x78_64;
                                    if (v8 == NULL) goto L_b22;
                                }
                                v5 = 1;
                            }
                        }
                    L_b22:
                        v9 = v6->f0x24_32;
                        v6->f0x24_32 = v9 - 1;
                        if (v9 == 1) {
                            VCALL(&v6->f0x10_64, 3)((void *)v6 + 16, v6) /* likely */;
                        }
                        if (v5 == 0) {
                            rbx = (struct s_140fb7fe0_32 *)(uint64_t)v5;
                            v2 = v1;
                            v1 = (struct s_140fb7fe0_32 *)v1->f0x0_64;
                            continue;
                        }
                    }
                    v10 = (struct s_140fb7fe0_34 *)v3->f0x8_64;
                    local_78 = 0;
                    v11 = v10->f0x34_16;
                    if (v11 == 1027) {
                        v12 = (struct s_140fb7fe0_34 *)v3->f0x8_64;
                        VCALL(v12, 10)(v12, &local_78, 1027) /* likely */;
                    } else if (v11 == 1283) {
                        sub_14102f030(v10);
                        v13 = (struct s_140fb7fe0_34 *)v3->f0x8_64;
                        VCALL(v13, 10)(v13, &local_78, 1027) /* likely */;
                    }
                    sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
                    rbx = (struct s_140fb7fe0_32 *)v1->f0x0_64;
                    if ((uint64_t)v1 != a1->f0x38_64) {
                        v2->f0x0_64 = (uint64_t)rbx;
                    } else {
                        a1->f0x38_64 = (uint64_t)rbx;
                    }
                    if ((uint64_t)v1 == a1->f0x40_64) {
                        a1->f0x40_64 = (uint64_t)v2;
                    }
                    v1->f0x0_64 = a1->f0x48_64;
                    a1->f0x5c_32 = a1->f0x5c_32 - 1;
                    a1->f0x48_64 = (uint64_t)v1;
                    v14 = (struct s_140fb7fe0_34 *)v3->f0x8_64;
                    v15 = v14->f0x14_32;
                    v14->f0x14_32 = v15 - 1;
                    if (v15 == 1) {
                        VCALL(v14, 3)(v14) /* likely */;
                    }
                    VCALL(v3, 1)(v3, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v1 = rbx;
                }
            } else {
                v2 = v1;
                v1 = (struct s_140fb7fe0_32 *)v1->f0x0_64;
            }
        } else {
            v2 = v1;
            v1 = (struct s_140fb7fe0_32 *)v1->f0x0_64;
        }
    }
    v16 = (struct s_140fb7fe0_32 *)a1->f0x60_64;
    if (v16 == NULL) {
        return 1;
    }
    v17 = NULL;
    do {
        v18 = (struct s_140fb7fe0_33 *)v16->f0x10_64;
        v19 = (struct s_140fb7fe0_34 *)v18->f0x8_64;
        if (a3 == NULL || (uint64_t)a3 == v18->f0x40_64) {
            if (a4 == 0 || a4 == v18->f0x30_32) {
                if (v19->f0x34_16 == 6176) {
                    v17 = v16;
                    v16 = (struct s_140fb7fe0_32 *)v16->f0x0_64;
                } else {
                    if (a2 != NULL) {
                        v20 = 0;
                        v21 = (struct s_140fb7fe0_38 *)sub_1410220c0(v19);
                        if (v21 == NULL) {
                            rbx = (struct s_140fb7fe0_32 *)(uint64_t)v20;
                            v17 = v16;
                            v16 = (struct s_140fb7fe0_32 *)v16->f0x0_64;
                            continue;
                        }
                        if ((void *)a2 == v21) {
                            v20 = 1;
                        } else {
                            v22 = (struct s_140fb7fe0_39 *)v21->f0x70_64;
                            if ((a2->f0xcc_8 & 0x40) == 0) {
                                if (v22 != NULL) {
                                    while ((void *)a2 != v22) {
                                        v22 = (struct s_140fb7fe0_39 *)v22->f0x70_64;
                                        if (v22 == NULL) goto L_b63;
                                    }
                                    v20 = 1;
                                }
                            } else {
                                v23 = (struct s_140fb7fe0_40 *)v21->f0x78_64;
                                if (v23 == NULL) {
                                    for (;;) {
                                        if (v22 == NULL) goto L_b63;
                                        v23 = (struct s_140fb7fe0_40 *)v22->f0x78_64;
                                        if (v23 != NULL) break;
                                        v22 = (struct s_140fb7fe0_39 *)v22->f0x70_64;
                                    }
                                }
                                while ((void *)a2 != v23) {
                                    v23 = (struct s_140fb7fe0_40 *)v23->f0x78_64;
                                    if (v23 == NULL) goto L_b63;
                                }
                                v20 = 1;
                            }
                        }
                    L_b63:
                        v24 = v21->f0x24_32;
                        v21->f0x24_32 = v24 - 1;
                        if (v24 == 1) {
                            VCALL(&v21->f0x10_64, 3)((void *)v21 + 16, v21) /* likely */;
                        }
                        if (v20 == 0) {
                            rbx = (struct s_140fb7fe0_32 *)(uint64_t)v20;
                            v17 = v16;
                            v16 = (struct s_140fb7fe0_32 *)v16->f0x0_64;
                            continue;
                        }
                    }
                    v25 = (struct s_140fb7fe0_34 *)v18->f0x8_64;
                    local_78 = 0;
                    v26 = v25->f0x34_16;
                    if (v26 == 1027) {
                        v27 = (struct s_140fb7fe0_34 *)v18->f0x8_64;
                        VCALL(v27, 10)(v27, &local_78) /* likely */;
                    } else if (v26 == 1283) {
                        sub_14102f030(v25);
                        v28 = (struct s_140fb7fe0_34 *)v18->f0x8_64;
                        VCALL(v28, 10)(v28, &local_78) /* likely */;
                    }
                    sub_140fe2f40(*(uint64_u *)&g_142517c18, v18->f0x30_32);
                    rbx = (struct s_140fb7fe0_32 *)v16->f0x0_64;
                    if ((uint64_t)v16 != a1->f0x60_64) {
                        v17->f0x0_64 = (uint64_t)rbx;
                    } else {
                        a1->f0x60_64 = (uint64_t)rbx;
                    }
                    if ((uint64_t)v16 == a1->f0x68_64) {
                        a1->f0x68_64 = (uint64_t)v17;
                    }
                    v16->f0x0_64 = a1->f0x70_64;
                    a1->f0x84_32 = a1->f0x84_32 - 1;
                    a1->f0x70_64 = (uint64_t)v16;
                    v29 = (struct s_140fb7fe0_34 *)v18->f0x8_64;
                    v30 = v29->f0x14_32;
                    v29->f0x14_32 = v30 - 1;
                    if (v30 == 1) {
                        VCALL(v29, 3)(v29) /* likely */;
                    }
                    VCALL(v18, 1)(v18, 0) /* likely */;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v16 = rbx;
                }
            } else {
                v17 = v16;
                v16 = (struct s_140fb7fe0_32 *)v16->f0x0_64;
            }
        } else {
            v17 = v16;
            v16 = (struct s_140fb7fe0_32 *)v16->f0x0_64;
        }
    } while (v16 != NULL);
    return 1;
}
