/* sub_14103f5d0 @ 0x14103f5d0
 * 1240 bytes, 67 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103f652 sub_141037400
 *   0x14103f68b sub_140fbc1b0
 *   0x14103f6ee void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103f795 sub_1410245c0
 *   0x14103f7ad void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103f7ca class_141f1d8d0::class_141f1d8d0
 *   0x14103f7ed sub_140fb8bb0
 *   0x14103f808 sub_140fb96b0
 *   0x14103f86e sub_141041ec0
 *   0x14103f915 (indirect)
 *   0x14103f9d8 sub_1410391c0
 *   0x14103fa1b sub_1410391c0
 *   0x14103fa33 (indirect)
 *   0x14103fa4c sub_141040520
 *   0x14103fa8c (indirect)
 * structure: 34 ifs, 0 switches, 0 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1d220 g_141f1d220 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i32@rax sub_14103f5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14103f5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_1) == 12, "");

struct s_14103f5d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[2];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_0) == 86, "");

struct s_14103f5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_32) == 64, "");

struct class_141f1d220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x20_32, f0x28_8, f0x30_8, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (21 in all) */

struct s_14103f5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_33) == 16, "");

struct s_1410244e0_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1d8d0; /* likely: a class, its layout is in types.h */

struct s_14103f5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_34) == 52, "");

struct s_14103f5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1410248d0_0 * */
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_35) == 176, "");

struct s_1410248d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14103f5d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103f5d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_36) == 16, "");

struct s_14103f5d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_37) == 480, "");

struct s_14103f5d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14103f5d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_38) == 32, "");

struct s_14103f5d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103f5d0_39) == 92, "");

// 0x14103f5d0 sub_14103f5d0 (1240 bytes)
// likely: the result (heuristic)
int32_t sub_14103f5d0(struct s_14103f5d0_0 *a1, struct s_14103f5d0_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v6, v8, v18, v24, v26, v27, v32, v33;
    void *v2, *v11, *v17, *v25, *v34;
    struct s_14103f5d0_32 *v3;
    uint32_t v4, v5, v7, v19, v20, v21, v22, v23, v29, v30, v31, v35, v36, v37;
    struct class_141f1d220 *v9;
    struct s_14103f5d0_33 *v10;
    struct class_141f1d8d0 *v12;
    struct class_141f1d8d0 *v13;
    uint8_t v14, v15, v28;
    struct s_14103f5d0_35 *v16;
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_60;
    uint32_t local_5c;
    uint8_t local_58[4];
    uint8_t local_54[2];
    uint8_t local_52;
    uint64_t local_50;
    uint16_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    if (a1->f0x50_8 != 0) {
        return 2;
    }
    if (a1->f0x4c_8 == 0) {
        v1 = a5;
        *(ptr_u *)a3 = a2;
        a1->f0x4d_8 = a4;
        v2 = (void *)(a6 + 112);
        local_50 = 0;
        sub_141037400(v2, v1, &local_50);
        v3 = (struct s_14103f5d0_32 *)local_50;
        if (v3 == NULL) {
            v4 = 1;
        } else {
            a1->f0x48_32 = v3->f0x30_32;
            a1->f0x54_16 = local_48;
            if (v3->f0x38_64 == 0) {
                v4 = 1;
            } else {
                v5 = a1->f0x8_32;
                local_78 = v5;
                if (v5 >= a1->f0xc_32) {
                    v6 = sub_140fbc1b0(a1);
                    v3 = (struct s_14103f5d0_32 *)local_50;
                    if ((uint8_t)v6 == 0) {
                        v4 = 52;
                        goto L_b60;
                    }
                    if (v5 >= a1->f0xc_32) {
                        v4 = 52;
                        goto L_b60;
                    }
                }
                v7 = a1->f0x8_32;
                a1->f0x8_32 = v7 + 1;
                v8 = a1->f0x0_64 + ((uint64_t)v7 << 3);
                if (v8 == 0) {
                    v4 = 52;
                } else {
                    *(uint64_u *)v8 = 0;
                    local_60 = 0;
                    local_5c = 0;
                    *(uint32_u *)local_58 = 1;
                    *(uint16_u *)local_54 = 256;
                    local_52 = 0;
                    v9 = (struct class_141f1d220 *)AK__MemoryMgr__Malloc(5, 176) /* likely */;
                    if (v9 == NULL) {
                        v4 = 2;
                    } else {
                        v9->f0x10_64 = 0;
                        v9->f0x18_32 = 0;
                        v9->f0x20_32 = 0;
                        v9->f0x28_8 = 255;
                        v9->f0x30_8 = 255;
                        v9->f0x38_64 = 0;
                        v9->f0x40_64 = 0;
                        v9->f0x48_64 = 0;
                        v9->f0x50_64 = 0;
                        v9->f0x58_64 = 0;
                        v9->f0x60_64 = 0;
                        v9->f0x68_64 = 0;
                        v9->f0x70_64 = 0;
                        v9->f0x78_64 = 0;
                        v9->f0x80_64 = 0;
                        v9->f0x88_64 = 0;
                        v9->f0x90_64 = 0;
                        v9->vt = (void *)&g_141f1d220;
                        v9->f0x8_64 = (uint64_t)&g_141f1a1d8;
                        v9->f0x98_64 = 0;
                        v9->f0xa0_64 = 0;
                        v9->f0xa8_64 = 0;
                        *(ptr_u *)v8 = v9;
                        v10 = (struct s_14103f5d0_33 *)a6;
                        v11 = (void *)v10->f0x8_64;
                        if (sub_1410245c0(v9, local_50, v11 + 8, v11 + 120, 1) == 0) {
                            v4 = 2;
                        } else {
                            v12 = (struct class_141f1d8d0 *)AK__MemoryMgr__Malloc(5, 48) /* likely */;
                            if (v12 == NULL) {
                                v9->f0xa8_64 = 0;
                                v4 = 2;
                            } else {
                                v13 = (struct class_141f1d8d0 *)class_141f1d8d0__ctor(v12, v10, a5, (void *)v10 + 112);
                                v9->f0xa8_64 = (uint64_t)v13;
                                if (v13 == NULL) {
                                    v4 = 2;
                                } else if ((uint32_t)sub_140fb8bb0(a1->f0x48_32, (void *)v9 + 160, &local_60) /* likely */ != 1) {
                                    v4 = 2;
                                } else if ((uint32_t)sub_140fb96b0((uint8_t)*(uint32_u *)(local_50 + 48), 3, &local_60) != 0 || *(uint8_t *)local_54 != 0 || (*(uint8_t *)&local_54[1] == 0 && shadow_3 != 0)) {
                                    v4 = 2;
                                } else {
                                    v14 = *(uint8_t *)local_58;
                                    if (v14 != 0 || a7 != 0) {
                                        if (a1->f0x51_8 != 0 || a1->f0x8_32 == 0) {
                                            v15 = v14;
                                        } else {
                                            v16 = *(ptr_u *)a1->f0x0_64;
                                            v17 = (void *)v16->f0xa8_64;
                                            if (v17 == NULL) {
                                                v15 = v14;
                                            } else {
                                                v18 = sub_141041ec0(v17, v16->f0x58_64, 1);
                                                if ((uint32_t)v18 != 1) {
                                                    v4 = v18;
                                                    goto L_b56;
                                                }
                                                v15 = *(uint8_t *)local_58;
                                                a1->f0x51_8 = v18;
                                            }
                                        }
                                        v19 = a2->f0x8_32;
                                        v20 = *(uint32_u *)&g_14238fe74;
                                        shadow_0 = v20;
                                        *(uint32_u *)local_70 = v20;
                                        v21 = local_68 & 0xfffd0020;
                                        *(uint32_u *)&local_70[4] = v19;
                                        v22 = ((v19 << 8) & 0xffc0) | v21 | 0x50020;
                                        if (*(uint8_t *)&local_58[3] == 0) {
                                            v23 = v19;
                                        } else {
                                            a1->f0x4e_8 = local_52;
                                            a1->f0x4c_8 = 1;
                                            if (shadow_3 == 0) {
                                                v23 = v19;
                                            } else {
                                                *(uint32_u *)&local_70[4] = 768;
                                                v23 = 768;
                                            }
                                            a1->f0x4d_8 = 1;
                                        }
                                        v24 = *(uint64_u *)local_70;
                                        a1->f0x4f_8 = v15;
                                        v25 = (void *)v9->f0xa0_64;
                                        v26 = v9->f0x50_64;
                                        v27 = v9->f0xa8_64;
                                        *(uint64_u *)local_70 = v24;
                                        local_68 = v22;
                                        if ((uint32_t)VCALL(v25, 6)(v25, &g_14238fea0, v27, v26, local_70) /* likely */ != 1) {
                                            v4 = 2;
                                        } else {
                                            v28 = *(uint8_t *)local_58;
                                            v29 = *(uint32_u *)&local_70[4];
                                            if (v28 != 0) {
                                                if (shadow_0 != *(uint32_u *)local_70) {
                                                    v4 = 2;
                                                    goto L_b56;
                                                }
                                                v30 = v23 ^ v29;
                                                if ((uint8_t)v30 != 0 || (v30 & 0xf00) != 0 || (v30 & 0xfffff000) != 0) {
                                                    v4 = 2;
                                                    goto L_b56;
                                                }
                                                v31 = local_68 ^ v22;
                                                if (((uint8_t)v31 & 0x3f) != 0 || (v31 & 0xffc0) != 0 || (v31 & 0x30000) != 0 || (v31 >> 18) & 1) {
                                                    v4 = 2;
                                                    goto L_b56;
                                                }
                                            }
                                            if (*(uint8_t *)&local_58[3] == 0) {
                                                v32 = shadow_1 + 24;
                                                v9->f0x98_64 = *(uint64_u *)*(uint64_u *)v32;
                                                if (*(uint8_t *)local_58 != 0) goto L_b53;
                                                v33 = sub_1410391c0(a1, v29, *(uint32_u *)(*(uint64_u *)v32 + 88));
                                            } else {
                                                if ((v29 & 0xf00) == 768 || a1->f0x18_32 != 0) {
                                                    if (v28 != 0) goto L_b53;
                                                    *(uint64_u *)a3 = 0;
                                                    goto L_b53;
                                                }
                                                a1->f0x4d_8 = 0;
                                                if (v28 != 0) goto L_b53;
                                                v33 = sub_1410391c0(a1, v29, *(uint32_u *)(*(uint64_u *)(a6 + 8) + 476));
                                            }
                                            if (v33 == 0) {
                                                v4 = 52;
                                                goto L_b56;
                                            }
                                            *(uint64_u *)a3 = v33;
                                        L_b53:
                                            v34 = (void *)v9->f0xa0_64;
                                            v35 = (uint32_t)VCALL(v34, 2)(v34) /* likely */;
                                            if (v35 == 1) {
                                                v4 = v35;
                                                v3 = (struct s_14103f5d0_32 *)local_50;
                                                goto L_b60;
                                            }
                                            v4 = v35;
                                        }
                                    } else {
                                        v4 = 4;
                                    }
                                }
                            }
                        }
                    }
                L_b56:
                    sub_141040520(a1, local_78);
                    a1->f0x50_8 = 1;
                    v3 = (struct s_14103f5d0_32 *)local_50;
                }
            }
        }
    L_b60:
        if (v3 != NULL) {
            v36 = v3->f0x14_32;
            v3->f0x14_32 = v36 - 1;
            if (v36 == 1) {
                VCALL(v3, 3)(v3) /* likely */;
            }
        }
        v37 = v4;
    } else {
        *(uint64_u *)a3 = a1->f0x4f_8 != 0 ? (uint64_t)a2 : 0;
        v37 = 1;
    }
    return v37;
}
