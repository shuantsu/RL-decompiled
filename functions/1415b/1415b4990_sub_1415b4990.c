/* sub_1415b4990 @ 0x1415b4990
 * 1214 bytes, 84 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b49de (indirect)
 *   0x1415b49fb sub_1415adb50
 *   0x1415b4ab7 sub_1413c5580
 *   0x1415b4ad9 (indirect)
 *   0x1415b4b26 sub_1413824d0
 *   0x1415b4b35 sub_1413c5580
 *   0x1415b4b6a sub_141645fb0
 *   0x1415b4b7d sub_141658e80
 *   0x1415b4bca sub_141645fb0
 *   0x1415b4bdd sub_141658e80
 *   0x1415b4d23 sub_141621450
 *   0x1415b4dca sub_1416202b0
 *   0x1415b4dd1 sub_141620270
 *   0x1415b4de1 sub_1415b3680
 *   0x1415b4dfe sub_141650600
 *   0x1415b4e05 sub_141650390
 *   0x1415b4e23 sub_141647260
 *   0x1415b4e31 sub_1413c5580
 * structure: 40 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b4990(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415971c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415b4990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b4990_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_1415b4990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_0) == 80, "");

struct s_1415b4990_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_3) == 16, "");

struct s_1415b4990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b4990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_32) == 136, "");

struct s_1415b4990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_33) == 64, "");

struct s_1415b4990_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_34) == 20, "");

struct s_1415b4990_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_35) == 20, "");

struct s_1415b4990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_36) == 32, "");

struct s_1415b4990_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1415b4990_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_37) == 16, "");

struct s_1415b4990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_38) == 32, "");

struct s_1415b4990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_39) == 32, "");

struct s_1415b4990_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_40) == 24, "");

struct s_1415b4990_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_41) == 28, "");

struct s_1415b4990_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_42) == 32, "");

struct s_1415b4990_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_43) == 28, "");

struct s_1415b4990_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_44) == 16, "");

struct s_1415b4990_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b4990_46 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14135f690_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_45) == 104, "");

struct s_1415b4990_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_1415b4990_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_46) == 136, "");

struct s_1415b4990_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_47) == 28, "");

struct s_1415b4990_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b4990_49 * */
    uint8_t _pad_0x18[704];
    uint64_t f0x2d8_64; /* struct s_1415b4990_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_48) == 736, "");

struct s_1415b4990_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[32];
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[56];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64; /* pointer */
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64; /* pointer */
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* pointer */
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[8];
    uint64_t f0x1b8_64; /* pointer */
    uint64_t f0x1c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_49) == 456, "");

struct s_1415b4990_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415b4990_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_50) == 24, "");

struct s_1415b4990_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_51) == 17220, "");

struct s_1415b4990_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4990_52) == 16, "");

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b3680_0; /* likely: accessed elsewhere (types.h) */

// 0x1415b4990 sub_1415b4990 (1214 bytes)
// likely: that there is no result (heuristic)
void sub_1415b4990(struct s_1415b4990_0 *a1, uint64_t a2, void *a3, struct s_1415b4990_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v6, *v12, *v15, *v24, *v28;
    struct s_1415b4990_34 *v2;
    struct s_1415b4990_35 *v3, *v33;
    struct s_1415b4990_36 *v4;
    uint32_t v5, v19, v46, v48, v49;
    uint64_t v7, v13, v20, v21, v23, v25, v26, v27, v36, v38, v39, v40, v41, v42, v43, v44;
    int64_t v8, v10, v37;
    struct s_1415b4990_37 *v9;
    struct s_1415b4990_39 *v11;
    struct s_1415b4990_44 *v14;
    struct s_1415b4990_40 *v16;
    struct s_1415b4990_41 *v17;
    struct s_1415b4990_43 *v18;
    int32_t v22;
    struct s_1415b4990_45 *v29;
    struct s_1415b4990_47 *v30;
    struct s_1415b4990_48 *v31;
    struct s_1415b4990_49 *v32;
    uint8_t v34, v35;
    struct s_1415b4990_46 *v45;
    uint128_t v47;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint128_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    if (a1->f0x48_64 == 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
        v2 = (struct s_1415b4990_34 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
        }
        sub_1415adb50((void *)a1 + 72, v2);
        a3 = (void *)shadow_2;
    }
    v3 = (struct s_1415b4990_35 *)a1->f0x48_64;
    if (a5 == 0) {
        v3 = (void *)v3 + 8;
    }
    v4 = *(ptr_u *)a3;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 + 1;
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = *(uint64_u *)(v6 + 8);
        v8 = v4->f0x1c_32 & v7;
        v9 = v6 + ((v8 + ((v8 + 1) << 1)) << 3);
        if (v9->f0x0_64 != -2 && (*(uint32_u *)(v9->f0x8_64 + 28) & v7) == (uint64_t)v8) {
            v10 = v8;
            for (;;) {
                v11 = (struct s_1415b4990_39 *)v9->f0x8_64;
                if ((v11->f0x1c_32 & v7) == (uint64_t)v8 && (void *)v11 == v4) {
                    if (v10 < 0) break;
                    v12 = v6 + (v10 + 1) * 24;
                    goto L_b18;
                }
                v10 = v9->f0x0_64;
                if (v10 == -1) break;
                v9 = v6 + ((v10 + ((v10 + 1) << 1)) << 3);
            }
        }
    }
    v12 = NULL;
L_b18:
    v4->f0x18_32 = v5;
    v13 = v12 == NULL ? 0 : (uint64_t)v12 + 8;
    if (v5 == 0) {
        sub_1413c5580(v4);
    }
    if (v13 != 0) {
        v14 = *(ptr_u *)v13;
        local_88 = (uint64_t)v14;
    } else {
        v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56);
        v16 = (struct s_1415b4990_40 *)VCALL(v15, 10)(v15, (uint32_t)(v13 + 24), 0) /* likely */;
        if (v16 == NULL) {
            local_88 = 0;
        } else {
            v16->f0x0_64 = 0;
            v16->f0x8_64 = 0;
            v16->f0x10_64 = 0;
            local_88 = (uint64_t)v16;
        }
        v17 = *(ptr_u *)shadow_2;
        local_80 = (uint64_t)v17;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        local_78 = (uint64_t)&local_80;
        local_70 = (uint64_t)&local_88;
        sub_1413824d0(v3, v3, &local_78, *(uint32_u *)(local_80 + 28));
        v18 = (struct s_1415b4990_43 *)local_80;
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        v14 = (struct s_1415b4990_44 *)local_88;
    }
    v20 = v14->f0x8_64;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = a6;
        v23 = 0;
        v21 = 0;
        do {
            v24 = (void *)(v23 + 8 + v14->f0x0_64);
            if ((uint8_t)sub_141645fb0(v24) != 0) {
                if ((uint8_t)sub_141658e80(v24, a4) != 0) {
                    return;
                }
            }
            v14 = (struct s_1415b4990_44 *)local_88;
            if (v22 > *(int32_u *)(v23 + v14->f0x0_64)) break;
            v21 = v21 + 1;
            v23 = v23 + 40;
        } while (v21 < v20);
    }
    v25 = v14->f0x8_64;
    if (v21 < v25) {
        v26 = v21 * 40;
        v27 = v21;
        for (;;) {
            v28 = (void *)(v26 + 8 + v14->f0x0_64);
            if ((uint8_t)sub_141645fb0(v28) != 0) {
                if ((uint8_t)sub_141658e80(v28, a4) != 0) {
                    return;
                }
            }
            v27 = v27 + 1;
            if (v27 >= v25) break;
            v14 = (struct s_1415b4990_44 *)local_88;
            v26 = v26 + 40;
        }
    }
    v29 = (struct s_1415b4990_45 *)shadow_0;
    v30 = *(ptr_u *)shadow_2;
    v31 = *(ptr_u *)(v29->f0x28_64 + 128);
    v32 = (struct s_1415b4990_49 *)v31->f0x10_64;
    v30->f0x18_32 = v30->f0x18_32 + 1;
    if ((uint64_t)v30 != v32->f0x110_64) {
        if ((uint64_t)v30 != v32->f0x118_64) {
            if ((uint64_t)v30 != v32->f0x120_64) {
                if ((uint64_t)v30 != v32->f0xe0_64) {
                    if ((uint64_t)v30 != v32->f0x108_64) {
                        if ((uint64_t)v30 != v32->f0x160_64) {
                            if ((uint64_t)v30 != v32->f0x168_64) {
                                if (v32->f0x188_64 != (uint64_t)v30 && v32->f0x1a8_64 != (uint64_t)v30 && v32->f0x178_64 != (uint64_t)v30 && v32->f0x180_64 != (uint64_t)v30 && v32->f0x1a0_64 != (uint64_t)v30 && v32->f0x198_64 != (uint64_t)v30 && v32->f0x1c0_64 != (uint64_t)v30 && v32->f0x1b8_64 != (uint64_t)v30) goto L_b71;
                                v33 = (struct s_1415b4990_35 *)a1->f0x48_64;
                                if (a5 == 0) {
                                    v34 = v33->f0x13_8;
                                    if (v34 > 254) goto L_b71;
                                    v33->f0x13_8 = v34 + 1;
                                    goto L_b71;
                                }
                                v35 = v33->f0x12_8;
                                if (v35 > 254) goto L_b71;
                                v33->f0x12_8 = v35 + 1;
                                goto L_b71;
                            }
                            v36 = a1->f0x48_64 + 16;
                            *(uint16_u *)v36 = *(uint16_u *)v36 | 0x10;
                            v37 = 0x1000014;
                        } else {
                            v38 = a1->f0x48_64 + 16;
                            *(uint16_u *)v38 = *(uint16_u *)v38 | 8;
                            v37 = 0x1000013;
                        }
                    } else {
                        v39 = a1->f0x48_64 + 16;
                        *(uint16_u *)v39 = *(uint16_u *)v39 | 4;
                        v37 = 0x1000012;
                    }
                } else {
                    v40 = a1->f0x48_64 + 16;
                    *(uint16_u *)v40 = *(uint16_u *)v40 | 2;
                    v37 = 0x1000011;
                }
            } else {
                v41 = a1->f0x48_64 + 16;
                *(uint16_u *)v41 = *(uint16_u *)v41 | 0x40;
                v37 = 0x1000016;
            }
        } else {
            v42 = a1->f0x48_64 + 16;
            *(uint16_u *)v42 = *(uint16_u *)v42 | 0x20;
            v37 = 0x1000015;
        }
    } else {
        v43 = *(uint64_u *)(v31->f0x2d8_64 + 16) + 0x4340;
        *(uint32_u *)v43 = *(uint32_u *)v43 | 0x80000;
        v44 = a1->f0x48_64 + 16;
        *(uint16_u *)v44 = *(uint16_u *)v44 | 1;
        v37 = 2;
    }
    if (*(uint64_u *)(local_88 + 8) == 0) {
        v45 = (struct s_1415b4990_46 *)v29->f0x28_64;
        if (v45->f0x78_32 - 17 <= 12 && (~(v45->f0x70_8 >> 5) & 1) != 0) {
            sub_141621450(v31->f0x2d8_64 + 336, v37, v29->f0x60_64);
        }
    }
L_b71:
    v46 = a4->f0x0_32;
    v47 = *(uint128_u *)((void *)a4 + 16);
    local_68 = a6;
    local_58 = a4->f0x8_64;
    local_60 = v46;
    local_50 = v47;
    if ((uint8_t)(v46 & 0x1f) >= 10) {
        if (((uint8_t)(v46 >> 9) & 1) == 0) {
            sub_141620270(a4);
        } else {
            sub_1416202b0(a4);
        }
    }
    sub_1415b3680(local_88, v21, &local_68);
    v48 = local_60;
    if ((uint8_t)(v48 & 0x1f) >= 10) {
        if (((uint8_t)(v48 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            sub_141650600(&local_60);
        }
    }
    if (a7 != 0) {
        sub_141647260(*(uint64_u *)local_88 + v21 * 40 + 8);
    }
    v49 = v30->f0x18_32;
    v30->f0x18_32 = v49 - 1;
    if (v49 != 1) {
        return;
    }
    sub_1413c5580(v30);
    return;
}
